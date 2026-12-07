---
type: query
date: 2026-12-08
tags: [matlab, engine, matweb, help-system]
related:
  - queries/matlab-help-usb-inventory.md
---

# Q: MATLAB 엔진(engine.py)에 `help 함수명` / `lookfor` 구현

## 질문
어제(2026-12-07) 구현한 MATLAB 호환 엔진(`/work/matweb/engine.py`)에
`help 함수명` 입력 시 설명이 출력되는 내장 함수를 구현해 달라.

## 구현 결과 (2026-12-08 완료, 검증됨)
1. **도움말 DB 임베드**: USB(`/run/media/yutae/Data/help/matlab/ref/*.html`, R2016a 문서)에서
   bs4로 파싱한 `name -> {d: 설명, s: syntax 목록}` DB를 1줄 JSON(약 357KB)으로
   `engine.py` 상단 `_HELPDB = json.loads(r'''...''')`에 직접 임베드. 항목 수 약 1,440.
2. **`help` 내장함수** (`@builtin('help')`, engine.py ~4137행):
   - `help` → 사용 안내 문구
   - `help <함수명>` → `함수명 / 설명 / syntax:` 블록 출력 (DB 미스 시 한국어 오류 + lookfor 안내)
3. **`lookfor` 내장함수** (`@builtin('lookfor')`, ~4162행):
   - `lookfor <키워드>` → 이름/설명 부분일치 검색, 이름 일치 우선 정렬, 최대 50건
   - `lookfor <키워드> -all` → 전체 일치
4. **파서 수정**: `lookfor`을 `COMMAND_WORDS` 집합에 추가 (~297행) —
   없으면 `lookfor bessel`이 구문 오류("예상하지 못한 'bessel'")로 실패함.

## 검증 (실측 출력)
- `help sort` → `sort / Sort array elements / syntax: B = sort(A...`
- `help gamma` → `gamma / Gamma function / Y = gamma(X)`
- `help zzzz` → `오류: help: 'zzzz'에 대한 도움말이 없습니다.`
- `lookfor bessel` → besselh/besseli/besselj/besselk/bessely 5건
- `lookfor fourier` → fft 계열 6건
- `BUILTINS` 345개, help/lookfor 등록 확인 (`.venv/bin/python`으로 import 테스트)

## 재사용 체크리스트
- engine 내장함수 등록 패턴: `@builtin('함수명')` 데코레이터, 본문 시그니처 `(it, a, nout)`
- 명령행 형태(`help sort`)로 불러야 하는 내장함수는 `COMMAND_WORDS`에도 추가할 것 — 누락 시 구문 오류
- 검증은 `cd /work/matweb && .venv/bin/python`(시스템 python3는 exit 1)
- DB 원본 생성 스크립트 산출물: `/work/matlab-reimpl/helpdb_embed.json`(104,355 bytes)

출처: `/run/media/yutae/Data/help/matlab/ref/*.html` (MathWorks MATLAB R2016a Help 스냅샷, 2,863 페이지)