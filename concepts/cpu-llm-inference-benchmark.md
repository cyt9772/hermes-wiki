---
title: CPU 전용 LLM 추론 실측 (9950X3D + ollama)
created: 2026-12-23
updated: 2026-12-23
type: concept
tags: [llm, inference]
confidence: high
---

# CPU 전용 LLM 추론 실측 (2026-12-23)

사용자 질문 "설정된 CPU 9950X3D로 간단한 LLM 모델을 올릴 수 있나요?" → 이 호스트에서 실측 확인. **결론: 가능.**

## 실측 환경
- CPU: AMD Ryzen 9 9950X3D (16코어/32스레드 Zen 5, AVX-512 풀셋: VNNI/BF16 지원 — llama.cpp CPU 추론에 유리)
- RAM: 64GB 장착 (MemTotal 실측 59.4 GiB) — 2026-12-23 사용자 확인: 견적서상의 32GB(16GBx2)에서 업그레이드됨
- 메모리: DDR5-5600 듀얼채널, 이론 대역폭 89.6 GB/s — CPU 추론의 진짜 병목(연산이 아니라 대역폭)
- ollama 0.40.21 (11434), 테스트 모델 qwen3:4b (Q4, 파일 2.5GB)
- GPU: RTX 5090 32GB — basalt 서버가 약 23GB 사용, 여유 약 8.7GB

## 벤치마크 (qwen3:4b, num_ctx=4096, stream=false)
| 모드 | 생성 속도 | prefill | 사용 자원 |
|---|---|---|---|
| CPU 전용 (num_gpu=0) | **18.3 tok/s** | 279 tok/s | RAM 3.2 GB |
| GPU (num_gpu=999) | **85.2 tok/s** | (소rompt 노이즈무시) | VRAM 3.2 GB |

- CPU 18 tok/s = 간단한 대화/작업에 실사용 수준. GPU가 약 4.6배 빠름.
- 모델 크기별 환산 (대역폭 비례, 외삽 — 미측정): 8B Q4 약 10 tok/s, 14B 약 5, 32B 약 2~3. **CPU sweet spot = 8B 이하 Q4.**
- 9950X3D의 3D V-Cache는 추론 속도에는 기여 제한적(게이밍 최적화), 코어 수·AVX-512·메모리 대역폭이 결정.

## 함정: ollama 기본 128K 컨텍스트
- 이 호스트 ollama는 기본 num_ctx=131072 → KV 캐시 폭증: qwen3:4b가 CPU 모드에서 RAM 22GB 사용, GPU 모드는 CUDA 19.3GB 할당 시도 → 여유 VRAM 8.7GB에서 `cudaMalloc failed: out of memory`.
- 해결: 요청마다 `options.num_ctx` 지정(간단한 용도엔 4096~8192 권장) 또는 서비스 환경변수 `OLLAMA_CONTEXT_LENGTH` 설정. num_ctx=4096이면 RAM 3.2GB로 정상화.
- 배치 sticky 현상: 이미 CPU에 로드된 모델은 후속 요청에서 num_gpu 생략해도 CPU 유지 → "GPU 실행"인데 CPU 속도가 나옴. 배치 변경 전 `ollama stop`, `ollama ps`의 PROCESSOR 열(100% CPU/GPU)로 확인 필수.
- GPU 오프로드는 모델+KV가 여유 VRAM(현재 약 8.7GB)에 들어갈 때만 가능.

## 결론
- 간단한 모델(4~8B Q4)은 CPU 전용으로도 실용적(10~18 tok/s). RAM 64GB면 32B Q4(약 20GB) 로드 자체는 가능하나 CPU 속도는 2~3 tok/s로 느림.
- 단, basalt 서버(RAM 약 25GB 사용)가 도는 상태면 가용 약 23GB → CPU 전용 comfort 한도는 14B Q4(약 10GB) 이하, 32B Q4는 빠듯함. basalt를 내리면 32B 로드 여지는 생김.
- 이 호스트는 RTX 5090이 있으므로 VRAM 여유 범위의 모델은 GPU 사용 권장. Hermes 메인 LLM은 basalt(GPU)가 담당 —ollama는 임베딩(위키 검색)과 실험용 모델 역할.

## 관련
- [[hermes-llm-config]] — 호스트 LLM 토폴로지(basalt 8080 + ollama 11434)
- [[local-llm-model-selection]] — 로컬 LLM 모델 선정 벤치
- [[host-workstation-power-config]] — 호스트 하드웨어 사양·전력 설정
- [[ai-agent-dev-ollama]] — 올라마 활용 입문서
