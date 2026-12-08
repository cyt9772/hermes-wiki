---
title: "MATLAB 엔진 카테고리 확장 — 19,067 HELPDB 항목"
tags: [matlab, engine, helpdb, categories]
created: 2026-12-08
---

# MATLAB 엔진 카테고리 확장 (2026-12-08)

## 변경 내용

`/work/matweb/engine.py`의 HELPDB를 **19,067 항목**으로 확장. 기존 matlab/ref(2,863)에 제품별 문서 카테고리 ~50개를 추가.

### 아키텍처 변경: 내장 JSON → 외부 파일 로드

- 기존: 835KB JSON이 engine.py 한 줄(4135행)에 임베드됨
- 신규: `_HELPDB = json.load(open(os.path.join(os.path.dirname(os.path.abspath(__file__)), "helpdb_merged.json")))` — `/work/matweb/helpdb_merged.json` (5.7MB)
- 이유: 19,067 항목은 4MB+라 소스에 임베드하면 파일이 비대해짐. 엔진 코드 141KB 유지.

### 세 가지 HTML 템플릿 공존 확인

1. **신규 템플릿** (`syntax_signature_module`): matlab/ref, comm/ref, dsp/ref 일부 등 — `code.synopsis` 셀렉터
2. **구 템플릿** (`p.synopsis > code` 내 `<br>` 구분): gamma/magic/help 등 matlab/ref 일부 — 이미 통합 셀렉터로 처리됨
3. **DocBook 템플릿** (`h2#Description` + `itemprop="syntax"` spans): dsp/ref 다수, control/ref 등 — Description 단락에서 syntax+설명 혼재. forms는 itemprop span에서 추출, desc는 첫 문단에서 추출

### 추출기

`/work/matlab-reimpl/extract_products.py` — 세 템플릿 모두 처리. target_dirs ~55개. 중복 시 matlab/ref 우선 (products는 신규만 추가).

### 추가된 카테고리 (주요)

dsp, control, comm, phased, signal, stats, vision, map, bioinfo, fixedpoint, bugfinder, hdlcoder, codeprover, ecoder, images, instrument, simulink/slref, finance, econ, fininst, xpc/io_ref, symbolic/mupad_ref + control/ref, audio/ref, lte/ref, nnet/ref, wavelet/ref, ident/ref, robust/ref, robotics/ref, simevents/ref, sltest/ref, slvnv/ref, simbio/ref, daq/ref, rtw/ref, visionhdl/ref, aeroblks, matlab/apiref, mbc, curvefit, fuzzy, optim, trading, database, gads, datafeed, distcomp, compiler, sl3d, symbolic, simulink

### lookfor 개선

전체 설명 대신 한 줄 요약(첫 문장 또는 100자) — MATLAB lookfor 출력 형태에 맞춤.

## 검증

- `help fft` → 3 forms ✓
- `help place` → `K = place(A,B,p)` ✓ (control/ref 추가 후)
- `help kalman` → 3 forms ✓
- `lookfor fourier/bessel/rayleigh` → 한 줄 요약 ✓
- test_help.py, test_help2.py, test_products.py 통과

## 한계

- rf/ampdim, cosphasing: rf/ref 디렉토리 자체가 없음 (rf/ug만 — 사용자 가이드, ref 구조 아님) → 추가 불가
- lqe, phased.timer.array: 문서 스냅샷에 파일 없음 → lookfor이 올바르게 "일치 항목 없음" 보고
- DocBook 템플릿(dsp/ref 등)의 desc가 form+설명이 섞인 경우 원문 구조 그대로임 (help 출력에서 forms는 별도 섹션으로 분리 표시)

## 서버

background session `proc_89fd9badd30b` — 127.0.0.1:8082 리스닝 확인.