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
- 배터리/UPS 없음(데스크톱). PSU 정격: SW/BIOS로 판별 불가했으나 2026-12-23 사용자 제공 견적으로 해소 — 마이크로닉스 WIZMAX G-1650W, 정격 1650W (아래 전체 사양 섹션 참조).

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

### 2026-12-23 후속: BIOS에서 확인 가능한가

- **PSU 정격: BIOS에서도 확인 불가.** 컨슈머 PSU는 시스템과 통신선(PMBus)이 없어 BIOS가 watt를 알 수 없다. 유일한 방법은 PSU 본체 라벨(또는 구매 기록) 확인.
  - BMC/IPMI 있는 서버급 장비만 예외이나, 이 시스템은 컨슈머 보드(MSI MAG X870 TOMAHAWK WIFI)라 IPMI 없음 확인(`/dev/ipmi*` 부재).
  - dmidecode의 SMBIOS Type 39(Power Supply)는 root 필요 — 이 호스트는 sudo 없음. 게다가 컨슈머 보드는 이 필드를 비워두는 경우가 일반적.
- **CPU 전력 한도: BIOS에서 확인/변경 가능.** MSI Click BIOS(AMI 1.A81, 2026-03-05) → 부팅 시 DEL → OC 메뉴의 PBO(Precision Boost Overdrive) 설정에서 PPT/TDC/EDC 확인.
  - 9950X3D 공식 스펙: TDP 170W, PPT(최대 소켓 전력) 230W. 보드별 기본 적용값은 다를 수 있음(일부 보드는 200W 보고).
- **GPU 480W 캡: BIOS가 아닌 NVIDIA 드라이버 레이어 설정**(`nvidia-smi power.limit`). BIOS는 GPU 전력을 관리하지 않음.

소스: AMD 공식 페이지(9950X3D TDP 170W), TechPowerUp CPU DB(PPT 230W), `/sys/class/dmi/id` 실측.

## 전체 시스템 사양 (2026-12-23, 사용자 제공 견적)

견적 총액 3,306,500원 (개별 GPU 제외). 견적상 그래픽카드는 CPU 내장 라데온 그래픽코어 — 시스템의 실제 이산 GPU는 별도로 장착된 RTX 5090 (`nvidia-smi` 감지).

| 구성 | 제품 | 가격(원) |
|---|---|---|
| CPU | AMD Ryzen 9 9950X3D (4.3GHz, 16코어/32스레드, 최대 5.7GHz) | 1,040,000 |
| 쿨러 | MSI MAG 코어리퀴드 A13 360 (화이트) | 89,600 |
| 메인보드 | MSI MAG X870 토마호크 WIFI | 463,300 |
| RAM | 마이크론 Crucial DDR5-5600 32GB (16GB×2) CL46 | 649,600 |
| RAM 방열판 | BRAVOTEC 스톤마일 NEO (화이트) 2개 | 28,800 |
| 그래픽(견적) | 내장형 라데온 그래픽코어 (이산 GPU 미포함) | — |
| SSD | 마이크론 Crucial P310 1TB M.2 NVMe (C드라이브) | 316,400 |
| 케이스 | ASUS TUF Gaming GT302 ARGB (화이트) BTF | 181,000 |
| 파워 | 마이크로닉스 WIZMAX G-1650W 80PLUS 골드 ATX3.1 | 499,000 |
| 사은품 | 오마이피씨 와이드 게이밍 장패드 | — |
| 조립/테스트 공임 | — | 29,000 |
| 무상 방문 AS (1년) | — | 9,800 |
| **합계** | | **3,306,500** |

교차 검증: 견적의 메인보드(MSI MAG X870 TOMAHAWK WIFI)·CPU(9950X3D)는 DMI(`/sys/class/dmi/id`)·`lscpu` 실측과 일치. RAM은 견적서 32GB(16GBx2)와 달리 시스템 실측 MemTotal 59.4 GiB — 2026-12-23 사용자 확인: 64GB로 업그레이드된 상태.

### PSU 확정 (웹 검증)
마이크로닉스 WIZMAX G-1650W: 정격 1650W, 80PLUS 골드(115V 기준, 최대 효율 91.69%), ATX 3.1 / PCIe 5.1 (12V-2x6 커넥터 2개, 16AWG 케이블), +12V 싱글레일 137.5A(가용률 100%), 풀모듈러, 깊이 180mm, 135mm 팬, 보호회로 8종(OVP/UVP/OPP/OTP/OCP/SCP/NLO/SIP), 무상 10년.

### 전력 버짓 (최악 시나리오)
- CPU PPT 230W + GPU 현재캡 480W + 기타(보드·램·SSD·AIO펌프·팬, 추정) 약 100W = 약 810W → PSU 1650W의 49% (여유 840W)
- GPU를 기본 캡 600W로 올리면: 약 930W → 56% (여유 720W)
- 12V 레일 부하: (230+480)W ÷ 12V = 약 59A < 싱글레일 137.5A
- 결론: RTX 5090 장착해도 여유 충분. 원하면 GPU 캡을 480W → 기본 600W로 올릴 수 있음(`sudo nvidia-smi -pl 600`).

소스: 사용자 제공 견적(2026-12-23), CNET/Danawa 상품정보(PSU 스펙), `nvidia-smi`/`lscpu`/DMI 실측.

## 참고
- [[hermes-llm-config]] — 동일 호스트(RTX 5090)의 로컬 추론 서버(basalt 8080) 구성
- [[ai-agent-dev-ollama]] — 이 호스트에서 도는 로컬 LLM(올라마) 환경
