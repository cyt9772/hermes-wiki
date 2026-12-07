# 게이트웨이 게이트 (gate) 계정 체계

- 위치: `/work/gate/gate.py` (aiohttp, 포트 **1725**, user systemd 서비스). 인증 파일 `/work/gate/gate_auth.json`.
- 게이트웨이 로그인은 Mattermost와 **별개의 자체 계정 체계**다. "게이트웨이 접근 계정"을 만들어주려면 `gate_auth.json`의 `guests` 딕셔너리에 등록해야 한다 (Mattermost 계정 생성과 무관).
- 계정 2종류:
  - **admin** (`username` 필드 1개, scrypt `password_hash`): 모든 백엔드 버튼(hermes/mattermost/stock/vscode/matweb) + ID/비밀번호 변경 + 게스트 관리.
  - **guest** (`guests` 딕셔너리): `GUEST_BACKENDS = ('stock',)` 만 접근 가능 (그 외 open 시 "게스트 계정으로 이용할 수 없습니다" 페이지). 게스트는 대시보드 읽기 전용 — 게이트가 `X-Gate-Role` 헤더를(strip 후 재첨부) 8765에 전달해 갱신 API 차단.
- 비밀번호는 scrypt 해시로 저장 (최소 8자 정책은 UI 폼 `minlength=8` 클라이언트 측; ID/패스워드 동일 문자는 8자 이상이면 가능 — `cgwun.lee`는 9자라 통과).
- 게스트 추가 절차: `sys.path.insert(0,'/work/gate'); import gate; gate.set_guest('<id>','<pass>')` — version 자동 증가 → **기존 모든 세션(로그인된 사용자 포함) 즉시 무효화**됨. 재로그인으로 복구. 서비스 재시작은 불필요(매 요청마다 파일 재읽기).
- 세션 토큰: base64url `<user>|<version>|<role>|<expires>|hmac-sig`. `version` 불일치 시 전 세션 거부 — version 증가가 곧 전체 로그아웃.
- 로그인 실� throttling: IP당 15분 잠금. 감사 로그: `/work/gate/logs/access.log` (JSON lines, `login-ok`, `open-deny:guest` 이벤트).
- 검증 방법: curl로 `POST /_gate/login` (form) → 302 + `gate_session` 쿠키 → `POST /_gate/open/<key>` → 302 to entry + `gate_target` 쿠키 → entry 경로 GET 시 200 (guest는 stock만). curl의 쿠키jar는 SameSite=Lax + HttpOnly 조합에서 두 번째 쿠키 누락 사례가 있어 python urllib로 직접 검증하는 편이 안정적.
- Mattermost 게이트웨이 경유 접속은 별도 문제: 1725 프록시는 shared-origin이므로 게이트 세션 + Mattermost 세션이 함께 살아 있어야 함. Mattermost 자체 계정이 필요하면 `mmctl --local user create`로 생성 (이건 gate 계정과 별개 저장소).