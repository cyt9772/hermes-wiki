# Gate 프록시(1725) 멀티 세션 — per-user versioning 수정 (2026-12-07)

## 현상
gate 프록시(:1725)에서 다른 브라우저로 로그인하면 기존 창의 세션이 끊김.

## 원인
`/work/gate/gate.py`가 **글로벌 단일 version**을 세션 검증에 사용:
- `save_auth()`(관리자 자격증명 변경) 및 과거 `set_guest()`/`remove_guest()`가 global `auth['version']`을 bump
- `session_user()`는 토큰의 version == 현재 global version이어야 유효 → bump 한 번으로 **모든 계정 세션 무효화**

## 수정 (2026-12-07, 백업: gate.py.bak-20261207)
- `USER_VERSIONS` dict 도입 (username→version), 영속 파일 `/work/gate/user_versions.json`
- `session_user()`: per-user version 비교 (`USER_VERSIONS.get(user, auth['version'])`)
- login handler: 로그인 시 해당 사용자의 version을 현재 auth version으로 스탬프
- `set_guest()`/`remove_guest()`: global bump 제거 (게스트 추가/제거가 더 이상 전체 로그아웃 유발 안 함)
- `save_auth()`(관리자 계정 변경): 여전히 global bump = 킬 스위치 의도 유지
- 부트 시드: `load_auth()` 정의 이후에 시드 실행 (import 시점에 호출하면 NameError → 재시작 루프)

## 검증 결과
- gate.service active, 1725 리스닝, `/_gate/login` 200
- user_versions.json에 전 계정 version 7로 시드 확인
- audit 로그상 login-ok 정상 기록

## 2차 재현 보고 (2026-12-07, tablet Chrome 2창, 동일 프로필)
사용자 보고: "첫 창 무응답 + 메시지 전송 시 retry/cancel". 서버 검증 결과:
- MM DB: vintech 세션 17개 전부 활성, 강제 로그아웃 0건
- MM 앱 로그: 세션 종료/401/ws 에러 없음
- gate: login-ok만 기록, version bump 없음 → **서버 측 수정은 정상 작동 확인**
- 동일 Chrome 프로필 2창 = 동일 쿠키 = 서버 입장에서는 세션 1개. "첫 창 끊김"은 서버 세션 종료가 아니라 **클라이언트 측 WebSocket 죽음** (백그라운드 탭 동결 → Memory Saver/배터리 최적화 → 복귀 시 재연결 실패, retry/cancel 표시)
- 처방 (tablet): Memory Saver Off (구버전 Chrome은 chrome://settings/performance 에 메뉴 없음 → chrome://settings → 성능/Performance 섹션, 또는 chrome://flags/#pressure-tab-usage 로 직접 제어); Chrome 배터리 "제한 없음"; 검증용으로 한 창은 시크릿으로. **단, Memory Saver off 만으로 해결 안 되면 tablet OS 레벨 앱 관리(배터리 최적화/절전)가 주범 — 그 경우 게이트에 WS 로깅 추가해 종료 코드 캡처**

## 환원 (2026-12-07, 사용자 요청)
사용자가 "수정 전으로 돌려주세요" 요청 → per-user versioning 전체 제거, 원래 글로벌 version 킬스위치 동작으로 환원:
- `USER_VERSIONS` dict, `load/save_user_versions()`, `user_versions.json`, login stamp, per-user session check 모두 삭제
- `session_user()`: 원래 글로벌 `version != str(auth['version'])` 검사 복원
- gate.py.peruser-20261207 에 패치 버전 보관 (나중에 재적용 시 참고)
- 환원 후 gate.service active, /_gate/login 200 확인
- wiki commit: c746109

## 관련
- Mattermost 서버 자체는 멀티 세션 제한 없음 (concepts/mattermost-multi-session-login.md)
- 상세 운영 노트: stock-dashboard-ops 스킬에 반영 완료
