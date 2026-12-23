---
title: 호스트 LLM 사용 최적 전략 (3계층 분담)
created: 2026-12-23
updated: 2026-12-23
type: concept
tags: [llm, inference]
confidence: high
---

# 호스트 LLM 사용 최적 전략 (2026-12-23)

사용자 질문 "이 시스템이라면 LLM을 어떻게 사용하는 것이 최적일까요?"에 대한 답변. 이 호스트의 실측값에 근거한 3계층 분담 전략.

## 실측 기반 (2026-12-23)
- **basalt (GPU)**: Qwen4-35B-A3B NVFP4, MoE 활성 3B → decode 약 925 tok/s, prefill 약 20.6k tok/s, TTFT warm 약 50~110ms. RAM RSS 22.4GB, VRAM 약 23.7GB 사용. 컨텍스트 256K, vision 활성, max-running 4.
- **ollama (GPU/CPU 공용)**: 임베딩 qwen3-embedding:8b (로드 시 VRAM 약 8.7GB, 위키 하이브리드 검색용) + 소형 모델 보관.
- **여유 자원**: VRAM 약 8.2GB (임베딩 언로드 시), RAM 가용 약 25GB (총 64GB).
- **소형 모델 검증**: qwen3:4b GPU 85 tok/s (3.2GB) / qwen3:8b GPU 40 tok/s (5.6GB, 4K ctx) — 여유 VRAM에 100% 오프로드 실측 확인. CPU 전용 4b는 18.3 tok/s.

## 3계층 전략
| 계층 | 실행 위치 | 용도 |
|---|---|---|
| 메인 (대화형) | basalt GPU 35B MoE | 에이전트 작업, 코딩, 추론, 한국어 대화, 긴 문서(256K), 이미지 — decode 925 tok/s로 이미 최고속. 대체 대상 아님 |
| 라이트 (버스트) | ollama 소형 GPU (4~8B Q4) | 일회성 간단한 작업: 요약·번역·분류·초안. num_ctx 4096~8192, keep-alive 후 자동 언로드 — 상시 상주 금지 |
| 백그라운드 (일괄) | CPU 전용 (num_gpu=0) | 야간 배치, 일괄 재인덱싱, 전처리 — GPU 운영 세션과 경쟁하지 않음. 4B 18 tok/s 또는 14B Q4(약 10GB RAM, 약 5 tok/s) |

## 양자화·컨텍스트 규칙
- GPU 대형: NVFP4/FP8 (Blackwell 네이티브 FP4 — basalt가 이미 NVFP4). ollama GGUF: Q4_K_M이 품질/속도 균형점, Q8_0은 품질 우선 시에만 (대역폭 2배 소비).
- CPU/RAM: Q4_K_M. FP16은 이 하드웨어에서 비권장.
- 긴 문서·에이전트 작업은 basalt 256K + 프롬프트 캐시 전용. 소형 모델에 긴 컨텍스트를 쓰지 말 것.
- ollama 소형 모델은 num_ctx 4096~8192 고정 (기본 128K 함정 — KV 폭증으로 RAM 22GB/GPU OOM).
- 한국어: Qwen3 계열 우세 (KoBEST base 62.9, Keural Nova 파인튜닝 70.0 — [[local-llm-model-selection]] 참고).

## VRAM 예산과 충돌 주의
- 총 32GB = basalt 약 22.5GB + 임베딩 약 8.7GB ≈ 31.2GB → 임베딩이 로드된 상태면 소형 모델 GPU 여유 공간 없음. 소형 모델은 임베딩 언로드 후 버스트 사용하거나 CPU 계층으로.
- basalt KV는 elastic(요청 시 증가) + 3계층(GPU VRAM → 호스트 RAM → disk) — RAM 64GB라 RAM 계층이 넉넉함. 소형 모델을 VRAM에 상주시키면 basalt KV 풀이 축소되어 긴 대화가 eviction되기 쉬워짐.
- 상주로 소형 모델 GPU 공간이 필요하면 basalt max-context를 262144 → 65536~131072로 낮추는 선택지 (재시작 필요, 세션 중단 경고).

## 하지 말 것
- CPU 전용으로 32B 이상 dense 대화형 사용 (2~5 tok/s)
- basalt 피크 시점에 무관한 대형 모델 GPU 실행 (슬롯 4개 경쟁)
- ollama 기본 컨텍스트(128K) 방치
- FP16 풀 정밀도 로드 (양자화가 정석)

## 모니터링
`nvidia-smi`(VRAM), `ollama ps`(PROCESSOR 열), basalt `GET /v1/status`(KV 사용량·speculative 카운터).

### 2026-12-23 후속: "대량 배경 작업"의 정의와 구체적 예시

**정의**: 한 번에 많은 데이터를 처리하고, 사용자가 실시간 응답을 기다리지 않는 작업. 지연 시간이 아니라 처리량(throughput) 지향이라 CPU 계층의 느린 속도(4B 18 tok/s, 14B 약 5 tok/s)도 수용 가능하다.

**이 호스트 실측 기준 구체적 예시**:
- 위키 책 ingest 후처리: 일괄 책 도입 시 OCR 깨진 텍스트 정리·챕터 분할·entity/concept 페이지 생성 — raw/books 실측 407권 (long-batch-ocr, wiki-pdf-batch-ingest 패턴)
- 임베딩 재생성: 위키 하이브리드 검색 인덱스 신규 페이지 재인덱싱 — entity+concept 실측 733페이지, search/wiki_hybrid.sqlite 58MB
- 문서 묶음 구조화 추출: 액션 아이템·마감·의무 조항 추출 (document-to-action-items 패턴)
- 정기 다이제스트·리포트 생성: cron 실예 — market_report.py 매일 07:30, market_weekly.py 월 07:40 (주식 대시보드)
- 학습 콘텐츠 일괄 생성: 드릴·퀴즈·어구 모음
- 평가 런: 프롬프트 변형·벤치마크 대량 실행

**배치 근거**: GPU는 라이브 세션(basalt 925 tok/s) 전용으로 보존, 배경 작업은 지연 무관 → CPU 느림 속도 수용. RAM 64GB로 14B Q4 로드해 품질 업그레이드 가능, 야간 systemd/cron으로 수 시간 실행·실패 시 재실행 내성.

**판단 기준**: 사용자가 기다리는가? → 예 = GPU 대화형 계층 / 아니오 + 대량 = CPU 배경 계층.

### 2026-12-23 후속: 3계층 라우팅이 자동인가?

**결론: 아니오 — 자동 라우팅 컴포넌트는 현재 구성에 없음.** 검증 실측(2026-12-23):
- Hermes 설정 `model.default: qwen4` 단일 모델 — 라우팅·폴백 설정 없음
- 라우터 계열 프록시 프로세스 없음 — 포트 8080=basalt, 11434=ollama뿐
- ollama 0.40.21에 모델 라우팅 기능 없음

**판단 주체는 에이전트(가이드라인형 라우팅):**
- 3계층 전략은 인프라가 아니라 운영 가이드라인 — 에이전트가 전략 페이지·스킬을 읽고 작업별로 계층을 선택.
- 대화·대화형 작업 → basalt (Hermes 메인 브레인, 세션당 고정)
- 간단한 하위 작업 → 에이전트가 ollama 소형 모델을 명시 호출 (실제 사례: qwen3:4b/8b 벤치 측정)
- 배경 일괄 작업 → cron/systemd 예약 실행 (모델은 스크립트 작성 시 고정, 실예: market_report.py)
- 완전 자동의 유일한 사례: 위키 검색 임베딩 (인덱스 스크립트 내부에서 자동 호출)

**자동화를 원할 경우 선택지:**
1. Hermes delegation 핀: 하위 에이전트를 소형 모델에 핀(delegation.provider/model) — 에이전트 주도 하위 작업별 모델 선택
2. LiteLLM 프록시 계열 라우터: 단일 엔드포인트 + 규칙 기반 라우팅 — 인프라 주도지만 계층 추가·오라우팅 위험
3. 현상 유지 충분: basalt가 이미 925 tok/s로 빨라 라우팅의 속도 편익이 작음 — 계층화의 주 편익은 VRAM·경쟁 관리이지 속도가 아님

## 관련
- [[hermes-llm-config]] — 호스트 LLM 토폴로지 (basalt 8080 + ollama 11434)
- [[cpu-llm-inference-benchmark]] — CPU 전용 추론 실측·함정
- [[local-llm-model-selection]] — 모델 선정 벤치마크
- [[host-workstation-power-config]] — 하드웨어 사양
