---
type: query
date: 2026-12-08
tags: [matlab, usb, help-docs, categories, inventory]
related:
  - queries/matlab-engine-help-lookfor.md
  - queries/matlab-help-usb-inventory.md
---

# Q: MATLAB 기본 함수 외 문서 카테고리 인벤토리

## 질문
matlab/help의 기본 기능들 외에 USB 문서 스냅샷(`/run/media/yutae/Data/help/`)에 어떤
category들이 있는지 보여달라.

## 인벤토리 (2026-12-08 실측)
- **89개 product 디렉터리, 약 60,073개 HTML 파일**
- **44개 product에 함수 레퍼런스 디렉터리 존재** (ref / slref / mupad_ref / io_ref 변형)

### 도메인별 분류 (함수 ref 페이지 수 기준)
| 그룹 | product (페이지 수) |
|---|---|
| 수학·통계·금융 | symbolic/mupad_ref 1,504 · finance 740 · econ 383 · wavelet 369 · optim 338 · curvefit 227 · trading 121 · fininst 556 · stats 1,600(구조 상이) |
| 신호·통신 | dsp/ref 1,663 · comm/ref 1,389(구조 상이) · phased/ref 889 · map 857 · signal/ref 384 · lte 378 · rf 473 · audio 238 · wlan 123 · antenna 161 |
| 제어 | control/ref 275 · fixedpoint/ref 396 · ident 647 · robust 343 · mpc 247 · slcontrol 584 |
| 이미지·비전·생물 | vision 1,842 · images/ref 390 · bioinfo 609+468 · robotics 247 · imaq 325 |
| 코드생성·검증 | ecoder 1,380 · hdlcoder 1,134 · codeprover 757 · bugfinder 737 · coder 589 · hdlverifier 346 · sldv 329 · plccoder 134 |
| 시뮬레이션(Simulink 계열) | simulink/slref 818 · slvnv 678 · simevents 809 · stateflow 580 · sltest 256 · rtw 781 · rptgen 487 · physmod 2,456 |
| 하드웨어·분산 | xpc/io_ref 1,341 · daq 277 · instrument 513 · distcomp 369 · gads 184 |
| 기타 | database 201 · fuzzy 133 · nnet 442(구조 상이) · datafeed 163 · opc 327 |

### 구조 호환성 (엔진 help DB 파이프라인 재사용 가능 여부)
- **동일 구조** (`code.synopsis` / `.description_element`): matlab 외 dsp, control, images,
  signal(부분), econ, trading, symbolic(부분), xpc 등 — 기존 추출기 그대로 확장 가능
- **구조 상이**: comm, stats, nnet, optim — 별도 파싱 규칙 필요 (bootstrap 클래스 체계가 다름)

## 결론
- 기존 `_HELPDB` 파이프라인(2,863 matlab 항목)은 dsp·control·images 등 동일 구조 카테고리로
  그대로 확장 가능. 추가 가능 규모: 약 6~7천 페이지.
- finance/econ/trading/optim/stats는 ref 디렉터리가 없거나 구조가 달라 help DB에 바로 못 넣음
  (helpsearch Lucene 인덱스만 존재).

출처: `/run/media/yutae/Data/help/` (MathWorks 문서센터 스냅샷, R2016a)