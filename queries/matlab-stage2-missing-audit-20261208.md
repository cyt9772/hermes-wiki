# MATLAB Engine — Stage 2 Reference URL 누락 함수 정리 (2026-12-08)

## 대조 결과 (근거: /tmp/stage2_lang_missing.txt 203행 vs engine.BUILTINS 659건 실측)

- 원본 목록 203건 중 **181건 구현 완료** (BUILTINS에 실측 존재)
- **잔여 22건 = 전부 함수가 아닌 키워드/구문/개념 페이지**

## 잔여 22건 분류

### 언어 구문 (엔진에서 동작 확인 — 함수 아님)
| 항목 | 상태 |
|---|---|
| for, if, while, switch, try, break, continue, return | 구문 구현 완료, 스모크 통과 |
| shortcircuitand / shortcircuitor | `&&` `\|\|` 연산자로 구현됨 (개념 페이지) |

### 특수 문자/구두점 개념 페이지 (ref에 파일 없음 — MATLAB 문서의 문자 관련 개념 페이지)
- curlybraces, squarebraces, parentheses, ellipsis, exclamationpoint, percent, semicolon, whitespaceboundary
- → 구현 대상 아님 (문자/기호 설명 페이지)

### 환경/개념 페이지 (함수 구현 불필요)
- ans — 이미 엔진에 자동 저장 구현됨 (무변수 표현식 → ans, 스모크 통과)
- nat / NaT — NaT 상수로 구현됨
- commandwindow, commandhistory — 데스크톱 환경 개념 (웹 엔진에 해당 없음)

## 결론
**구현해야 할 실함수 잔여: 0건.** 2단계(언어 기본 사항 206건)는 함수 기준으로 완성.
