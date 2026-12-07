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
   bs4로 파싱한 `name -> {t: title, d: 설명, s: syntax 목록}` DB를 1줄 JSON(약 835KB)으로
   `engine.py` 상단 `_HELPDB = json.loads(r'''...''')`에 직접 임베드. 항목 수 2,863(전체 ref 페이지),
   2,653개에 syntax forms 보유.
2. **syntax 추출 — 소스에 두 구조가 공존하므로 둘 다captured해야 함**:
   - `div.code_responsive > code.synopsis` (`<li>`당 form 1개; plus/sort 식)
   - `p.synopsis > code` 내부에 `<br>`로 구분된 다중 forms (gamma/magic 식)
   - `<br>`는 form 구분자(병합 금지), form 내부의 원본 `\n`은 줄바꿈(병합 대상)
   - 통합 셀렉터: `soup.select('code.synopsis, .syntax_signature code, p.synopsis code')`
   - 설명 prose: `.description_element`에서 `itemprop="syntax"` span과 `syntax_example` "example"
     링크 문단 제외하고 텍스트 조인
3. **`help` 내장함수** (`@builtin('help')`, engine.py ~4139행):
   - `help` → 사용 안내 문구
   - `help <함수명>` → `함수명 / 설명 / syntax:` 블록 출력 (DB 미스 시 한국어 오류 + lookfor 안내)
4. **`lookfor` 내장함수** (`@builtin('lookfor')`):
   - `lookfor <키워드>` → 이름/설명 부분일치 검색, 최대 50건
   - `lookfor <키워드> -all` → 전체 일치
5. **파서 수정**: `lookfor`을 `COMMAND_WORDS` 집합에 추가 — 없으면 `lookfor bessel`이 구문 오류.
6. **server restart 필수**: engine.py 수정 후 실행 중인 app.py 프로세스는 구 모듈을 메모리에 보유.
   이 때문에 "help unsupported" 오보가 있었음(12-07 기동 프로세스 잔존 → kill 후 재시작으로 해소).

## 검증 (실측 출력, 2026-12-08)
- `help plus` → syntax `C = A + B` / `C = plus(A,B)` 각 줄 분리, 설명 원문 그대로 ✓
- `help help` → `help` / `help name` (`<br>` 수정 전에는 "helphelp name"으로 뭉개짐) ✓
- `help sort` → 4 forms (`[B,I] = sort(___)` 포함) ✓
- `help gamma` → `Y = gamma(X)` (p.synopsis 식, 수정 전 누락) ✓
- `help zzzz` → `오류: help: 'zzzz'에 대한 도움말이 없습니다.`
- `lookfor bessel` → besselh/besseli/besselj/besselk/bessely 5건
- `lookfor fourier` → fft 계열
- `BUILTINS` 345개, help/lookfor 등록 확인 (`.venv/bin/python`으로 import 테스트)
- 테스트: /work/matweb/test_help.py, test_help2.py (통과)

## 재사용 체크리스트
- engine 내장함수 등록 패턴: `@builtin('함수명')` 데코레이터, 본문 시그니처 `(it, a, nout)`
- 명령행 형태(`help sort`)로 불러야 하는 내장함수는 `COMMAND_WORDS`에도 추가할 것 — 누락 시 구문 오류
- 검증은 `cd /work/matweb && .venv/bin/python`(시스템 python3는 numpy 없음)
- DB 원본 생성 산출물: `/work/matlab-reimpl/helpdb_final.json` (2,863 항목)
- **코드 수정 후 반드시 앱 프로세스 재시작** — 안 하면 구 모듈이 서비스됨

출처: `/run/media/yutae/Data/help/matlab/ref/*.html` (MathWorks MATLAB R2016a Help 스냅샷, 2,863 페이지)