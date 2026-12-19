# Hermes LLM 설정 (2026-12-13 기준 실측)

이 호스트에서 Hermes Agent가 사용하는 LLM 구성을 실측으로 정리한 페이지.

## 경로
- 설정: `~/.hermes/config.yaml` (settings 전용), `~/.hermes/.env` (API 키/시크릿 전용)
- 수정 방법: 수동 편집 금지, `hermes config set KEY VAL` 사용

## 모델/프로바이더
- `model.default: qwen4`, `model.provider: "custom"`, `base_url: http://127.0.0.1:8080/v1`
- 8080 포트 = **basalt v0.7.3** 로컬 추론 서버 (`/work/basalt/basalt-v0.7.3-linux-x64/`)
  - 엔진 모델: `Qwen4-35B-A3B-NVFP4.basalt`, kv int8, max-context 262144(2026-12-15 상향, 종전 131072), GPU 0
  - `/v1/models` 응답: model id `qwen4`, context_length 262144(2026-12-15~), reasoning efforts 지원
- GPU: NVIDIA RTX 5090 (32GB), basalt 프로세스 사용량 ~20GB

## 컨텍스트/압축
- 컨텍스트 압축: 활성화, 임계값 0.50 / 55,000 토큰, target_ratio 0.20, protect_last_n 20
- 보조 작업(제목 생성·압축·비전·임베딩)도 동일 프로바이더 규칙 적용
- `auxiliary.compression.model: qwen4` (압축 요약에 동일 모델 사용)

## 임베딩 모델 VRAM 비교 (2026-12-13)
- qwen3-embedding:8b 실측: 디스크 4.7GB(Q4_K_M) → 로드 시 VRAM 7,875MiB(가중치 ~4.0GB + 40K ctx 버퍼). 유휴 시 자동 언로드(keep-alive 9분), 요청 시 즉시 재로드 (GPU 22.6→31.0GB 관찰)
- 설치 모델 비교: 8b(7.6B/Q4/40K ctx/4096d) > 0.6b(596M/Q8/639MB/32K/1024d) > bge-m3(567M/F16/1.2GB/8K/1024d) > nomic-embed-text(137M/F16/274MB/2K/768d)
- 8B급 = MTEB 최상위 품질 대가 가장 큰 크기. 대안: 0.6b는 VRAM ~7GB 절감 가능(품질 A/B 필요), bge-m3는 8K ctx 제한
- 연동 주의: 임베딩 상주 시 basalt KV elastic 상한(남은 VRAM 기준)이 줄어듦
- A/B 검증 방법: build_index.py의 EMBED_MODEL 환경변수로 모델 교체 후 검색 품질 비교

## KV 캐시 GPU 적재 방식 (2026-12-13, basalt 실측)
- 실행 명령: `--kv int8 --max-context 131072 --max-running 4` (Qwen4-35B-A3B-NVFP4)
- **6.1GiB는 실적재가 아니라 상한**: `0.1/6.1GiB` = 현재 백잉 0.1GiB / 상한 6.1GiB. 상한은 "free VRAM − reserve + expert cache에서 floor까지 끌어올 분"의 1회 계산값이며 슬롯 컨텍스트 합이 아님(running.md). 대화 증가에 따라 조 increment로 증가, 상한 도달 시 요청 거부
- 시작 로그: `placed cuda0 19.1GiB` + `loaded 19.6GiB (cuda0=19.1, ram=0.5)` — 모델 가중치는 실적재, KV는 elastic(탄력) 방식
- **저장 정밀도 int8**: fp16 대비 1/4 메모리. DeepSeek만 fp8, 그 외 기본 fp16
- **elastic(탄력) 방식**: 시작 시 통째 할당 안 함. 대화 길어질수록 VRAM에 점진 적재. 시작 로그: `kv 0.1/6.1GiB cuda0 elastic slots=4 ceiling=524288`
  - 현재 사용 0.1GiB / GPU 상한 6.1GiB / 4슬롯 합산 ceiling 524,288토큰
- VRAM 예산제: 모델 가중치(~22.5GB) 로드 후 reserve 제외한 free VRAM + expert cache 하한까지 끌어와 KV 풀 확정
- **3단계 계층**: GPU VRAM(6.1GiB) → 호스트 RAM conversation cache(유휴 대화 이동, 오래된 것부터) → 디스크(8,192토큰 이상 대화만). 재 활성화 시 역방향 적재
- 캐시 재사용 효과: `/v1/status`의 cache_n=48,448 / prompt_n=556 — 직전 턴 캐시 적중이 TTFT <100ms의 비결
- prefill 실측: 5,750 tok/s (0.174ms/토큰, 신규 토큰 기준)
- 스펙큘레이티브 디코딩 가동 확인: draft 136개 중 98개 수용(수용률 72%) → decode 821 tok/s의 핵심

## 성능 실측 (2026-12-13, basalt 8080 스트리밍 벤치마크)
측정 방법: SSE 스트리밍 청크 타이밍 (TTFT = 첫 content 청크까지, decode = usage.completion_tokens ÷ 생성시간). 3회 시도 중앙값.
- **TTFT**: 97~132ms (짧은 프롬프트 ~63 tok), 긴 프롬프트(3,599 tok)도 ~100~300ms → prefill이 매우 빠름 (KV 캐시 히트 시 더 낮음)
- **디코드 속도**: 128 tok 생성 ~380-440 tok/s, 512 tok 장문 생성 ~790-900 tok/s, 배치 경쟁 시에도 850-1000 tok/s 관찰
- **총 레이턴시**: 짧은 질문 1회 전체 260-400ms 내외
- **프롬프트 처리**: 3,599 tok 프롬프트도 TTFT 100-300ms 수준 (초당 prefill 약 12k-36k tok 범위 내)
- GPU 사용량: basalt 22.5GB + Ollama(임베딩 등) 8.7GB = 31.3/32.6GB, GPU 사용률 100% (측정 중)
- 해석: 35B MoE(활성 ~3B) + NVFP4 양자화 + RTX 5090 조합으로 인터랙티브 사용에 충분한 수준. MoE 특성상 활성 파라미터가 적어 디코드가 빠름.

## 성능 재실측 (2026-12-17, 동일 방법: basalt 8080 SSE 스트리밍, 3회 중앙값)
배경: 12-15에 max-context 131072→262144 상향 후 현재 시스템 기준 성능 확인 요청. 서버 상태: basalt 0.7.3, qwen4 로드, n_ctx 262144, GPU 사용 23.3GB/32GB, util ~99%(에이전트 동시 사용 중).
- **짧은 프롬프트(40 tok, 128 tok 생성)**: TTFT 중앙값 110ms (회차 60~124ms), 디코드 724~1,475 tok/s (생성량이 짧아 분모 노 큼 — 중앙값 824 tok/s)
- **긴 프롬프트(3,138 tok)**: 콜드 TTFT 152ms(prefill ~20.6k tok/s — 서버 자체 계측치 21.1k tok/s와 일치), 2·3회차(KV 캐시 히트) 50~57ms
- **장문 생성(700 tok)**: TTFT 628~659ms, 디코드 중앙값 925 tok/s (909~953)
- 12-13 대비: 단문 TTFT 동일(97~132ms → 60~124ms), 디코드는 generation 길이 관련 구간에서 상승(790~900 → 925 tok/s), prefill은 캐시 히트 시 50ms 수준으로 개선 폭이 큼. 컨텍스트 2배 상향 후에도 인터랙티브 체감 여유 충분.
- 판독 주의(2026-12-17 사용자 질의): 캐시 히트 TTFT 50ms는 **시스템 성능 향상이 아니라 측정 방식 산물** — 벤치가 동일 프롬프트를 3회 반복해 2·3회차가 KV 캐시를 타기 때문. 콜드 기준(152ms)은 12-13 기록(100~300ms)과 동일 범위. raw prefill 속도(21.1k tok/s)도 동일. 실제 개선 폭은 디코드 장문 구간(790~900 → 925 tok/s)뿐이고, 그것도 노이즈 여지가 있음.
- 측정 스크립트: `~/.hermes/cache/scratch/llm_bench.py`, 원시 결과 `llm_bench_results.json` (스크래치 — 24h 후 소멸 가능하므로 수치는 이 페이지가 기록)

## Vision (이미지 입력) 활성화 (2026-12-14)
- 증상: Cline에서 이미지 전송 시 `this server was started without image input (--vision)` 거부
- 원인: basalt serve는 vision 기본 off. 문서상 `--vision dynamic` 필요 (인코더가 expert-cache 슬롯을 빌려 쓰므로 상주 VRAM 없음)
- 조치: `basalt_config.json` 모델 entry에 `"vision": "dynamic"` 추가 후 재시작(kill 시 supervisor relaunch 확인)
- 검증: `/v1/models`에 `input_modalities: ["text","image"]` 표시, 64×64 빨간 PNG 테스트 → "빨강" 정상 응답
- 제한: 이미지 최소 64px ~ 최대 16.7MP(16,384 머지토큰). 동영상은 별도 `--video-max-tokens`
- Cline 연동 시 주의: Ollama(11434)에는 vision 모델 없음 — 이미지 쓰려면 Basalt(8080/v1, OpenAI Compatible, model `qwen4`)로 연결

## 출력 언어 정책 및 자동 차단 (2026-12-13)
- 사용자 규칙: 모든 답변은 **한글+영문+숫자+일반 한자만** 허용. 중국어 간체/번체 문자 유출 금지 (사용자가 수차례 지적: 体系, 此时, 精确, 这是, 本身的 등)
- 근본 원인: 모델(qwen4)이 간헐적으로 중국어 문자를 섞어 출력. 프롬프트 규칙만으로는 불완전.
- 조치: Hermes 플러그인 `~/.hermes/plugins/cjk-output-policy/` 설치 및 활성화 — `transform_llm_output` 훅으로 최종 답변에서 한자 허용목록(`hanja_allowlist.txt`)에 없는 CJK 표의문 문자를 제거. 차단 내역은 `~/.hermes/logs/cjk_policy_stripped.log`에 기록
- 검증: "Hermes本身的임베딩 설정은 없음" → "Hermes임베딩 설정은 없음" 등 단위 테스트 통과. 플러그인은 다음 세션부터 게이트웨이에 적용됨

## Reasoning effort 설정 (2026-12-15)
- 전역 값 변경: `agent.reasoning_effort` `high` → `medium` (사용자 요청 — thinking 토큰 소모 절감)
- 변경 방법: `hermes config set agent.reasoning_effort medium` → config.yaml 1283행. 수동 편집 금지
- 우선순위: 세션 `/reasoning` pin > 모델별 `agent.reasoning_overrides`(현재 전부 주석) > 전역 `agent.reasoning_effort`
- 반영 타이밍: 플랫폼(Mattermost 등) 세션은 frozen 정책이 없어 게이트웨이가 턴마다 config.yaml을 freshly 로드 → 다음 메시징부터 적용. 세션 단위 `/reasoning` pin은 메모리 상태라 게이트웨이 재시작 시 소멸
- 등급 순서: xhigh > high > medium > low > minimal > none. reasoning(thinking) 토큰은 화면에 안 보이지만 usage에 집계됨 — 이 세션에서 약 31K reasoning 토큰 실측(session_model_usage)
- pitfall: `hermes config set` 실행 시 "unrecognized key" 경고가 나오지만 런타임은 정확히 `agent.reasoning_effort` 경로를 읽음(`resolve_reasoning_config`, hermes_constants.py) — 오탐
- 서버 측(basalt 8080)은 `/v1/models`에서 reasoning efforts 지원을 표시 → effort 등급 수신 확인

## 기타 로컬 모델 스택
- Ollama (11434 포트): 2026-12-19 실측 기준 **임베딩 모델만 존재** (qwen3-embedding:8b, qwen3-embedding:8b-cpu, qwen3-embedding:0.6b, nomic-embed-text, bge-m3) — 예전 기록의 `qwen4:35b-a3b` GGUF는 사라짐. 임베딩 모델은 chat 미지원이라 LAN 클라이언트에서 chat 시도 시 `"does not support chat"` 에러 발생 (2026-12-19 사용자 문의의 원인). Hermes의 주 프로바이더는 아님 (Hermes는 8080/basalt 경유)
- STT: 활성화됨 (local whisper 자동 감지 설정)

## 임베딩 서비스 (2026-12-13 실측)
- 서빙: Ollama(11434)의 `qwen3-embedding:8b` — 7.6B, Q4_K_M, **차원 4096**, 컨텍스트 40,960
- `llama-server --embedding` 워커 프로세스로 동작, CPU 27%/GPU 73% 하이브리드, keep-alive 기본 ~9분
- 소비처: `/work/wiki/search/build_index.py` + `query.py` — 위키 하이브리드 검색(FTS5+의미검색 RRF), 모델은 `EMBED_MODEL` env로 오버라이드 가능
- Hermes config에는 임베딩 명시 설정 없음 (메인 LLM은 basalt 8080, 임베딩만 Ollama 전담의 이원 구조)

## 컨텍스트 길이 256K 상향 (2026-12-15)
- 요청: LLM 컨텍스트 128K → 256K. "재시작 전 네이티브 지원+메모리 여유 검증" 선택 → 검증 통과 후 적용.
- 검증 근거 (모델 카드 `docs/models/qwen4-35b-a3b.md` + 엔진 로그 실측):
  - Qwen4-35B-A3B 아키텍처 네이티브 컨텍스트 = 1,048,576(1M, partial rotary + interleaved M-RoPE) — 256K는 그 1/4, rope scaling 불필요
  - RTX 5090 + NVFP4 팩 + `--kv int8` + `--max-context 262144`는 문서화된 벤치 구성 (모델 카드 Speed 섹션, 400W 기준 실측 표 존재)
  - KV는 극도로 가벼움: 30레이어 gated delta-net(순환 상태) + 10레이어 sparse attention 구조라 슬롯당 131,072토큰에 KV+상태 0.06 GiB (엔진 로그 실측) → 256K에서 슬롯당 ~0.12 GiB, 4슬롯 합산도 0.5 GiB 미만. 자유 VRAM 8.6 GiB 대비 부담 미미
  - 혼동 주의: `/tmp/basalt_status.json`의 `context.native: 131072`은 --max-context로 묶인 실효값일 뿐, 아키텍처 네이티브(1M)와 별개
- 변경 3종:
  1. `basalt_config.json`: `"max-context": 131072` → `262144`
  2. `hermes config set model.context_length 262144` — 클라이언트 측 컨텍스트 창. 압축 임계는 비율 하한 규칙(512K 미만 모델 0.75 raise-only floor)으로 재계산됨
  3. `systemctl --user restart basalt` — user 유닛 재시작으로 엔진이 설정 재로드
- 재시작 수단: basalt는 systemd user 유닛 `~/.config/systemd/user/basalt.service`(Restart=on-failure, RestartSec=10, journal 출력)로 관리 — 수동 kill/setsid 불필요. ExecStart는 `bin/basalt serve --config basalt_config.json`, LD_LIBRARY_PATH=/usr/local/cuda-13.4/lib64
- 검증 방법: 재시작 후 `/v1/models`의 context_length=262144 + 엔진 cmdline `--max-context 262144`
- 트레이드오프: 4슬롯 × 256K 동시 포화 시 expert cache(16.9 GiB, elastic)와 KV가 VRAM을 공유하므로 expert 스왑 증가 → 속도 저하 가능. 단일 대화·소규모 병렬은 기존과 동일
- 반영 타이밍: 게이트웨이는 턴마다 config.yaml을 fresh 로드 → 다음 메시징부터 256K 적용. 엔진 측 상향은 재시작 완료 시점부터

## LAN 노출 상태 (2026-12-19 실측)
- 배경: 같은 네트워크의 다른 PC에서 이 호스트 LLM에 접속하는 엔드포인트 설정 문의
- 이 호스트 LAN IP `192.168.0.3`, ufw inactive (차단 없음)
- **Ollama 11434**: 이미 `*:11434` (전 인터페이스) 리스닝 → LAN 접속 즉시 가능. 엔드포인트 `http://192.168.0.3:11434` (OpenAI 호환 `/v1`). 주 용도는 임베딩(qwen3-embedding:8b)
- **basalt 8080 (주력 qwen4)**: `127.0.0.1:8080` 로컬 전용 바인딩 → LAN 접속 불가
- basalt LAN 여는 절차 (소스 검증 완료, 미적용 상태):
  1. `basalt_config.json`의 `"server"` 블록에 `"host": "0.0.0.0"` 추가 (host는 server 옵션, serve/config.py의 server 옵션 검증 통과 확인)
  2. API 키는 config 파일에 설정 불가 (config.py 명시 차단) → systemd 유닛 ExecStart에 `--api-key-file <경로>` 추가 권장. 키 없으면 서버가 "no api key, open to the network" 경고 출력
  3. `systemctl --user restart basalt` — 모델(~20GB) 리로드 시간만큼 LLM 연결 일시 중단
  4. 다른 PC 엔드포인트: `http://192.168.0.3:8080/v1`, 모델 `qwen4` (키 적용 시 인증 `Authorization: Bearer <key>` 또는 `x-api-key` 헤더)
  5. DNS rebinding 보호: non-loopback 바인딩 시 LAN IP가 Host 허용 목록에 자동 포함 (serve/security.py의 host_names_for가 lan_addresses() 추가) → 별도 `--allowed-host` 불필요
- 상태: **2026-12-19 적용 완료** — `"host": "0.0.0.0"` 추가 후 `systemctl --user restart basalt`, 재시작~로드 완료 ~20s. 검증: `0.0.0.0:8080` 리스닝, LAN IP(`192.168.0.3`)로 `/v1/models` + chat completion 성공 (non-loopback 바인딩 시 LAN IP의 Host DNS rebinding 자동 허용 확인)
- 키 미적용 결정 근거: basalt `_authorized()`는 키 설정 시 **루프백 요청에도 동일 적용** → 키를 걸면 Hermes 측 `model.api_key` 동시 동기화가 필수이고 세션 중단 위험. 우선 미적용(LAN 오픈, 기존 Ollama 노출 수준과 동일)으로 진행하고 필요 시 키 추가 예정
- 다른 PC 클라이언트 설정: base_url `http://192.168.0.3:8080/v1`, 모델 `qwen4`, 인증 불필요 (클라이언트가 API 키 필드를 요구하면 더미 값 입력)

## 관련
- [[local-llm-model-selection]]