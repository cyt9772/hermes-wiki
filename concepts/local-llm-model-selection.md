# 로컬 LLM 모델 비교: Qwen3.6-35B-A3B vs Gemma4-26B-A4B

로컬 서빙 모델선정 시점: 2026-12-07. 용도: Hermes agent 백엔드 (다른 PC).

## 결론

Hermes agent 연결은 **Qwen3.6-35B-A3B 우세**. 에이전트 벤치 격차가결정적.

| 벤치마크 | Gemma4-26B-A4B | Qwen3.6-35B-A3B |
|---|---|---|
| SWE-bench Verified | 17.4 | 73.4 |
| Terminal-Bench 2.0 | 34.2 | 51.5 |
| BFCL (함수호출, 서드파티) | 74.1 | 82.3 |
| JSON 파싱 성공률 (서드파티) | 81.2% | 94.5% |
| KoBEST | — | base 62.9 → Keural Nova 파인튜닝 70.0 |
| Q4_K_M 파일 크기 | ~15 GB | ~20 GB |

## 핵심 함정

- **Gemma4는 기본 reasoning trace 강제** → 도구 호출이 `content` 대신 `reasoning_content`로로 라우팅되어 Hermes가 빈 결과를 받음. 수정: llama-server `--jinja --chat-template-kwargs '{"enable_thinking":false}'`
- **Gemma4는 JSON을 markdown 코드펜스로 감싸는 버그** → strict parser 파싱 실패 빈번. constrained decoding (`--json-schema`)으로 완화 가능.
- MoE는 활성 파라미터(3~4B)만큼만 계산하므로 생성속도는 비슷 (~20-24 tok/s Q4). 다만 총 파라미터(26B/35B) 전부 메모리에 올려야 함.

## 한글 지원

- Qwen3.6 base 한국어 capability가 이미 좋음 (KoBEST 62.9, KMMLU 64.5).
- **Keural Nova v1.2** (mkd-ai, 부산 MKD, Apache 2.0): Qwen3.6 기반 LoRA SFT, KoBEST 70.0, 도구호출 training slice 17k 포함, 한국어 특화 최고.
- axteam GGUF 양자화 품질 실측: Qwen3.6 한국어 위키 PPL 4.04 (Q8_0 기준).

## 아키텍처 메모

- Qwen3.6-35B-A3B: 256 experts/layer, 8 routed + 1 shared active, hidden 2048, 40 layers, Gated DeltaNet (linear attention) 3:1혼합, MTP trained, context 262,144 native (~1M YaRN). vLLM ≥0.19, SGLang ≥0.5.10 지원.
- Gemma4-26B-A4B: 25.2B total / 3.8B active. 컨텍스트 256K.

## 설정 권장

- 24GB GPU: Q4_K_M 클린 (또는 Q8_0은 35GB라 불가)
- 16GB GPU: Q4_K_M + `--cpu-moe` (experts를 RAM에)
- Hermes 연결: OpenAI 호환 엔드포인트 (vLLM serve 또는 llama.cpp server)

## 일반 유저 체감 차이 (Q&A 2026-12-07)

- **채팅·일반 질의**: 거의 없음. 속도 동일(활성 3~4B MoE), 자연어 말투·요약은 오히려 Gemma 우세 항목 존재 (IFEval 84.6 vs 79.1)
- **에이전트성 사용 (Hermes 등)**: 체감 확실 — 작업 성공률(SWE-bench 73.4 vs 17.4), 도구호출 유실(reasoning_content 함정), JSON 코드펜스 파단
- 한글 체감을 극적으로 올리려면 base 선택보다 Keural Nova v1.2 (KoBEST 70.0) 등 한국어 특화 파인튜닝이 더 큰 차이

## 출처

- Qwen 공식 블로그: https://qwen.ai/blog?id=qwen3.6-35b-a3b (2026-04-15)
- HF: Qwen/Qwen3.6-35B-A3B, mkd-ai/Keural-Nova-v1.2-experimental, axteam/Qwen3.6-35B-A3B-GGUF
- 서드파티 비교: specpicks.com (2026-05-24), insiderllm.com function-calling guide (2026-11 업데이트), luxand.com BFCL 벤치 (2026-07)