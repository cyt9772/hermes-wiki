# MATLAB Web — Variables 패널 값 표시 (2026-12-07)

## 문제
사용자 보고: Variables 패널에 변수 type만 보이고 값을 확인할 수 없음.

## 원인 2가지
1. `engine.py` `var_info()`가 preview를 dtype+shape만 반환 (값 없음) — UI는 이미 `info`를 그리고 있었음
2. `mat_display()`가 숫자 배열만 가정 → 문자열 변수 (`s = "hi"`) 출력 시 `ValueError: could not convert string to float` (fmt_num에서 float(v) 시도)

## 수정 (engine.py)
1. `var_info(max_elems=64)`: preview를 `dtype shape: 값 프리뷰` 형태로 변경
   - scalar: `_fmt_scalar`로 MATLAB 스타일 포맷 (complex `1+2i`, bool true/false, NaN/Inf, float `%g`)
   - 2D 행렬: **행 단위 줄바꿈 유지** (`white-space: pre-wrap` in UI) — MATLAB 행렬 구조가 패널에 그대로 보임
   - 1D 벡터: `[elem1 elem2 ... ]`, 64개 초과 시 `...`
   - 행 64개 초과 시 `... (N more rows)` 표시
2. `mat_display()`: dtype.kind가 U/S/O/b면 문자열/bool로 처리 (fmt_num 우회)
3. 변수명 소문자 표기는 의도된 동작 유지 (MATLAB 대소문자 무관, engine이 lower() 키 사용)
4. UI (app.py): `.var-value`에 `white-space:pre-wrap` 인라인 스타일 — 행렬 줄바꿈 유지

## 검증
- 로직 테스트: A(2x2), b(2x1), x=A\b, d=det, s 문자열, f float, c complex 모두 프리뷰 정상
- 라이브 서버 (127.0.0.1:8082) 재시작 후 API 검증 통과

## 참고
- 서버 재시작 후 기존 SESSIONS(in-memory) 초기화됨 — 워크스페이스 변수는 리셋됨