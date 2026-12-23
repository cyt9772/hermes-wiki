---
title: 호스트 워크스테이션 전력 설정 실측
created: 2026-12-23
updated: 2026-12-23
type: concept
tags: [hardware, system-management]
confidence: high
---

# 호스트 워크스테이션 전력 설정 실측 (2026-12-23)

사용자 질문 "이 시스템 전체에 허용된 파워는 얼마로 설정되어 있는가"에 대한 호스트의 전력 제한 실측 결과.

## 핵심 요약
- "시스템 전체 허용 파워"라는 단일 상수는 없음 — 구성요소별 한도가 따로 설정되어 있음.
- 명시적 캡이 걸린 곳은 **GPU 480 W** 하나 (RTX 5090, 기본값 600 W에서 의도적으로 낮춤).
- CPU는 OS 레벨 전력 캡 없음 — `/sys/class/powercap/intel-rapl:0`이 `enabled=0` (비활성, constraint 파일도 없음). 펌웨어/주보드 수준(TDP 170 W급)에서 동작.
- 배터리/UPS 없음(데스크톱), PSU 정격 용량은 소프트웨어로 판별 불가.

## 실측 표 (2026-12-23)
| 항목 | 값 | 확인 방법 |
|---|---|---|
| CPU | AMD Ryzen 9 9950X3D (16코어/32스레드, max 5756 MHz) | `lscpu` |
| CPU 전력 캡 | 없음 (powercap 인터페이스 비활성) | `cat /sys/class/powercap/intel-rapl:0/enabled` → 0 |
| GPU | NVIDIA GeForce RTX 5090 | `nvidia-smi` |
| GPU power.limit | **480 W** (default 600 / min 400 / max 600) | `nvidia-smi --query-gpu=power.limit,power.default_limit,power.min_limit,power.max_limit --format=csv` |
| GPU 실소비전력 | 약 395 W (측정 시점) | `nvidia-smi` power.draw |
| power_supply | 비어 있음 (배터리/UPS 없음) | `ls /sys/class/power_supply/` |

## 재현 명령
```bash
nvidia-smi --query-gpu=name,power.limit,power.default_limit,power.min_limit,power.max_limit,power.draw --format=csv
ls /sys/class/powercap/ && cat /sys/class/powercap/intel-rapl:0/enabled
```

## 참고
- [[hermes-llm-config]] — 동일 호스트(RTX 5090)의 로컬 추론 서버(basalt 8080) 구성
- [[ai-agent-dev-ollama]] — 이 호스트에서 도는 로컬 LLM(올라마) 환경
