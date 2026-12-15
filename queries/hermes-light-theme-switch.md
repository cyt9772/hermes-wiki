---
title: Hermes 라이트 테마 전환과 스킨(skin) 관리
created: 2026-12-15
updated: 2026-12-15
type: query
tags: [linux, system-admin, shell]
confidence: high
---

# Hermes 라이트 테마 전환과 스킨(skin) 관리

> 2026-12-15 Q&A 기록. "Hermes 테마를 라이트 모드로 바꿀 수 있나? 테마 추천" 질문에서
> 출발해 내장 라이트 테마 비교 → `daylight` 적용 → 기존 커스텀 스킨 결함 수정까지 실측한 기록.

## 질문
- Hermes를 라이트 모드(밝은 배경 + 어두운 글씨)로 변경할 수 있는가?
- 추천 테마는 무엇인가?

## 결론
- **가능.** 내장 라이트 테마 2개 확인:
  - `daylight` — 쿨블루 강조(`#2563EB`) + 어두운 텍스트. 깔끔한 고대비, 가독성 최상 → **선택됨**
  - `warm-lightmode` — 웜 톤(sepia) 갈색/금색 텍스트(`#8B4513` 계열). 종이책 느낌
- 당시 테마는 `poseidon`(딥블루 다크) → `hermes config set display.skin daylight`로 전환 적용,
  `hermes config get display.skin`으로 `daylight` 확인.

## 사용 명령어 요약
| 작업 | 명령 |
|---|---|
| 테마 목록 | `hermes skin list` |
| 테마 적용 | `hermes config set display.skin <name>` (게이트웨이 워처가 ~1초 내 전 surfaces 재페인팅) |
| 현재 테마 확인 | `hermes config get display.skin` |
| 활성 스킨의 색상 1개만 수정 | `hermes skin set <key> <hex>` (예: `hermes skin set ui_tool "#00FFFF"`) |
| 되돌리기 | `hermes config set display.skin default` (또는 `/skin default`) |
| 커스텀 스킨 | `~/.hermes/skins/<name>.yaml`에 작성 (스키마: hermes-agent skill `references/themes.md`) |

## 주의사항 (pitfall)
1. **내장 라이트 테마는 `background`를 강제하지 않음** — 터미널 자체 배경이 밝아야 잘 보임.
   터미널이 다크면 글자가 묻힘. → 실측: `daylight` 적용 후에도 배경 변화 없음 확인(사용자 보고).
   해결: `hermes skin set background "#F8FAFC"` — 사용자 스킨(`daylight-custom`)으로 전환되며
   배경색이 YAML에 기록됨, 전 surface에 라이트 배경 적용.
2. **사용자 스킨 `daylight-custom`의 결함 수정**: `banner_dim: '#FFFFFF'`(흰색)이 라벨
   보조 텍스트를 라이트 배경에서 invisible로 만듦 → `#475569`(슬레이트 그레이, 내장
   daylight 값과 동일)로 패치.
3. `config.yaml` 수동 편집 금지 — 항상 `hermes config set` 사용 (들여쓰기 손상 시 게이트웨이 깨짐).
4. 색상 키는 선택적(semantic): `ui_tool`은 도구 마커(`●`)만, `ui_accent`는 헤딩·링크·셰브론까지 공유.
   한 요소만 바꾸려면 요소 전용 키를 설정.
5. hex는 `#rrggbb`만 보장 (`#rgb`, `rgb()`, 이름 지정 색상 불가).

## 후속 작업 (같은 날)
- `display.skin = daylight` 적용 후 사용자 보고: "배경 변화 없음" — 내장 `daylight`가
  `background` 키를 설정하지 않아 터미널 기본(다크) 배경이 그대로 유지된 것이 원인.
- `hermes skin set background "#F8FAFC"` 실행 결과:
  - `display.skin`이 `daylight-custom`(user)으로 전환
  - `~/.hermes/skins/daylight-custom.yaml`에 `background: '#F8FAFC'` 기록 (기존
    `banner_dim: '#475569'` 수정분은 유지됨), 게이트웨이 워처가 ~1초 내 재페인팅
  - 팔레트 감사: 31개 색상 키 중 텍스트류 키 모두 라이트 배경(#F8FAFC, 휘도 0.98)에서
    읽기 좋은 어두운 값 — 라이트/다크 모드 전환 시 유실될 색상 없음
- 되돌리기: `hermes config set display.skin daylight` (배경 미강제 내장) 또는 `default`.

## 전 표면 적용 확인 (후속 Q&A)
- 질문: "테마를 터미널뿐 아니라 메뉴·다른 환경에도 적용하고 싶다"
- 결론: **스킨 시스템은 본래 하나의 YAML로 전 표면을 동시 테마링** — 추가 작업 불필요.
  - TUI 메뉴(slash 메뉴·completion 메뉴·오버레이·모델 피커): 컴포넌트 코드에 하드코딩
    색상 없음(grep 검증) — 전부 `theme.color.*`에서 읽음(`ui-tui/src/theme.ts`의
    `fromSkin`). `completion_menu_bg`/`completion_menu_current_bg`/`completion_menu_meta_bg`
    키는 daylight-custom에 라이트 값으로 이미 설정됨(#F8FAFC / #DBEAFE / #EEF2FF).
  - 게이트웨이가 `skin.changed` 이벤트 브로드캐스트 → 접속한 전 표면이 ~1초 내 라이브 재페인팅.
  - 데스크톱 앱: `apps/desktop/src/themes/backend-sync.ts`가 게이트웨이 활성 스킨을 자동
    동기화 — Appearance / Cmd-K / `/skin`에 스킨 이름으로 등장(이 서버엔 미설치).
  - 웹앱(브라우저 워크스페이스): 현재 비활성 — `hermes webapp`으로 켤 수 있으며
    데스크톱과 동일한 테마 시스템 공유.
  - 채팅 플랫폼(텔레그램 등): 색상 테마 개념 없음.

## 관련
- [[hermes-llm-config]] — 같은 호스트의 Hermes 설정 실측 (config.yaml 경로·수정 규칙)
- [[agent-harness]] — 스킨/테마는 에이전트 하네스 UI 레이어의 일부