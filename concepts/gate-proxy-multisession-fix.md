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

## 관련
- Mattermost 서버 자체는 멀티 세션 제한 없음 (concepts/mattermost-multi-session-login.md)
- 상세 운영 노트: stock-dashboard-ops 스킬에 반영 완료
