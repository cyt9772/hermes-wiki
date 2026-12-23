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

## 관련
- [[hermes-llm-config]] — 호스트 LLM 토폴로지 (basalt 8080 + ollama 11434)
- [[cpu-llm-inference-benchmark]] — CPU 전용 추론 실측·함정
- [[local-llm-model-selection]] — 모델 선정 벤치마크
- [[host-workstation-power-config]] — 하드웨어 사양
