---
title: Hermes 웹앱 sign-in과 UI 표시: one-use 링크 플로우와 dashboard(:9119)와의 구분
created: 2026-12-17
updated: 2026-12-17
type: query
tags: [hermes, webapp, dashboard, ui, sign-in]
sources: []
confidence: high
---

# Hermes 웹앱 sign-in과 UI 표시

> 2026-12-17 사용자 요청: "hermes dashboard를 webapp기반으로 전환해서 ui를 표시해 주세요"

## 결론

- 웹앱 서피스는 이미 활성화 상태(config.yaml `webapp.enabled: true`, 2026-12-15 활성화)였고, 게이트웨이가 `http://127.0.0.1:9120`(loopback 전용)으로 서빙.
- 기존 `hermes dashboard`(관리 패널, :9119, `hermes-dashboard.service`, 0.0.0.0 바인드)는 별개의 서피스로 계속 동작 중. gate(1725)의 hermes 백엔드도 아직 :9119를 가리킴.
- one-use 링크로 sign-in을 완료하고 워크스페이스 UI(사이드바 Chats/Agents/Connections/Library/Routines, 세션 목록 84건 등) 렌더링을 스크린샷으로 채팅에 전달.

## Sign-in 플로우 (검증됨)

1. `hermes webapp --no-open --skip-build` → one-use 링크 출력: `http://127.0.0.1:9120/webapp/launch#ticket=<43자 base64url>` (TTL 60초, 1회용).
2. 브라우저에서 링크 열기 → 페이지 JS가 `POST /webapp/window-session`(`X-Hermes-Window-Ticket` 헤더)으로 티켓을 세션 토큰과 교환.
3. 토큰은 `sessionStorage`(`hermes.webapp.session.v1:...`)에 저장되고 `/`로 리다이렉트되며 워크스페이스 진입.

## Pitfalls (이번 세션에서 겪고 해결)

1. **same-document navigation**: 탭이 이미 `/webapp/launch` 위에 있으면 새 링크 이동은 hash만 바뀌어 전체 reload가 일어나지 않고, launch 스크립트가 재실행되지 않아 이전 실패 메시지가 그대로 남음. `about:blank` 경유 등의 강제 reload 필요.
2. **TTL 60초**: 발급과 소진이 즉시 이어져야 하므로 발급+열기를 같은 스크립트 호출 안에서 처리.
3. **티켓 형식**: launch 페이지 정규식은 `^[A-Za-z0-9_-]{43}$`. 세션 초반에는 48자 hex 형식 티켓이 출력되어(정규식 불일치 → 즉시 실패) 재발급 시점에 정상 43자 base64url로 복귀. 재현 시 게이트웨이 재시작으로 해결될 것으로 추정(미검증).
4. **서버측 분리 검증**: curl로 새 티켓을 `POST /webapp/window-session`에 보내면 200 + 토큰 응답 — 브라우저 측 문제인지 서버 측 문제인지 빠르게 분리 가능.

## 접근 범위

- :9120은 loopback 바인드라 LAN/외부에서 직접 접근 불가. loopback 밖 주소로 바인딩(`webapp.host`)하면 sign-in(비밀번호 또는 Portal) 필수 — `hermes webapp password`, `hermes webapp register`.
- 원격 접근 대안: SSH 터널.

## 원거리 접속 webapp 전환 (2026-12-17 추가 요청)

> "원거리 접속도 webapp으로 전환해 주세요"

- 사용자 원거리 접속 패턴 확인: gate access log의 `open-ok` 이벤트에 공인 IP(223.38.90.17) — 게이트(1725) 경유가 실제 진입로.
- **게이트 BACKENDS 전환**: `hermes` 엔트리 port 9119→9120, name 'Hermes Dashboard'→'Hermes Webapp', start `hermes-dashboard.service`→`hermes-gateway.service`(웹앱은 게이트웨이가 서빙). 백업 `gate.py.bak-20261217-webapp-switch`, ast.parse 검증 후 `systemctl --user restart gate.service` — active, 1725 리스닝, 로그인 페이지 200 확인. 게이트 세션은 RAM 전용이므로 재로그인 필요.
- **웹앱 호스트 바인드 전환(예약)**: `webapp.host: 0.0.0.0` — non-loopback 바인드는 sign-in gate를 발동(`should_require_auth`)하고 `dashboard.basic_auth` 비밀번호 provider를 공유(`dashboard_password.py`: "every listener" 동일 provider). 0.0.0.0 바인드는 Host 검증을 어떤 호스트든 허용(`_is_accepted_host`). 분리 실행 예약: `sleep 30; hermes webapp --host 0.0.0.0 --skip-build --no-open` (게이트웨이 재시작 포함, 로그 `/tmp/webapp-switch*.log`).
- **게이트 프록시 호환성 근거**: gate.py가 프록시 시 `Host`/`Origin`을 `127.0.0.1:{port}`로 재작성(line 649-651) + Location 재작성(726) → 웹앱 인증/오리진 검사가 게이트 경유로 통과. WS 프록시 지원 확인(ws_connect, line 673/713).
- **미변경**: 기존 대시보드 :9119(`hermes-dashboard.service`)는 계속 동작 — 원하면 비활성화 가능.
- 검증 상태: **완료 (12:39 KST 검증 로그)** — switch 커맨드 exit 0, 게이트웨이 재시작 후 0.0.0.0:9120 리스닝(신규 pid), `/` → 302 `/login?next=/`(sign-in gate 발동 확인), LAN `192.168.0.3:9120` → 302, `/login` 200, `hermes webapp --status` serving. 로그: `/tmp/webapp-switch.log`, `/tmp/webapp-switch-verify.log`. 게이트웨이 재시작은 systemd 독립 유닛(`webapp-host-switch.service`, systemd-run)으로 실행해 재시작 자체를 생존 — 에이전 세션도 재시작 후 정상 유지.

## 1.0.6 업데이트 확인 + 레거시 대시보드 비활성화 (2026-12-17 23:10 KST)

- **업데이트는 이미 13:02에 적용 완료 상태** (사용자/병렬 세션 실행으로 추정): reflog `checkout: moving from main to bfc3c81caa`(12-17 13:02), gateway.log "Stopping gateway for restart"(13:01:51), 신규 게이트웨이 pid 1108923(13:02:28 시작), 웹앱 dist 재빌드(`hermes_cli/web_dist` 13:02, `apps/desktop/dist-webapp` 13:03), 업데이트 복구 포인터 `.git/hermes-update-recovery/542e159...`(이전 커밋 보존).
- 확인 결과: HEAD == **v1.0.6 태그**(bfc3c81caa, describe `canary.20261216T232433Z-v1.0.6`), `hermes --version` → v1.0.6 stable. origin/main 대비 236커밋 뒤 = v1.0.6 고정 상태(최신 main 아님). package.json version은 0.0.0 placeholder — 실제 버전은 런타임 주입(푸터는 로그인 후 확인 가능).
- **레거시 대시보드 비활성화**: `systemctl --user disable --now hermes-dashboard.service` → :9119 freed, inactive/disabled. 게이트 hermes 엔트리는 이미 9120을 가리키므로 dangling 참조 없음. 복원: `systemctl --user enable --now hermes-dashboard.service` 또는 온디맨드 `hermes dashboard`.
- 최종 구성: 웹앱 0.0.0.0:9120(v1.0.6 dist, sign-in gate=dashboard.basic_auth) + 게이트 "Hermes Webapp" 버튼 → 9120. 원거리: `http://cyt9772.iptime.org:1725` → 게이트 로그인 → Hermes Webapp → 대시보드 계정. LAN: `http://192.168.0.3:9120`.

## 웹앱 sign-in id/pass 설정 방법 (2026-12-17 23:20 KST Q&A)

- **현재 자격증명 존재**: `dashboard.basic_auth` — username `yutae`, scrypt password_hash(86자), signing secret(44자). 웹앱 sign-in gate는 이 provider를 사용(레거시 대시보드와 공유, 대시보드 비활성화 이후에도 유지). 비밀번호는 해시뿐이라 **원본 조회 불가 — 분실 시 재설정만 가능**.
- **변경/재설정 명령** (`hermes_cli/dashboard_password.py`, `hermes webapp password --help` 검증):
  - `hermes webapp password` — hidden prompt로 비밀번호 입력(id 기본값 = 현재 설정값). `--username <id>`로 id 변경 가능, `--password-stdin`은 스크립트용. argv로 비밀번호 전달 금지, 출력/로그에 절대 표시하지 않음.
  - 적용은 **게이트웨이 재시작 필요**(`hermes gateway restart`) — 재시작 시 봇 단시간 오프라인 후 자동 재연결. secret이 있어 세션은 재시작 생존.
- **보안 원칙**: 비밀번호는 채팅으로 전달하지 않는다(Mattermost DB·세션 로그·위키에 평문 잔존 위험) — 서버 터미널(SSH/콘솔)에서 직접 입력이 정석. 에이전도 채팅에서 비밀번호 접수/처리 안 함.
- 로그인 경로: 게이트 `http://cyt9772.iptime.org:1725` → Hermes Webapp, 또는 LAN `http://192.168.0.3:9120` → `/login` password 폼.

## 관련

- [[hermes-light-theme-switch]] — 웹앱 활성화·dist-webapp 빌드 (2026-12-15)
- [[hermes-v1-update-ui]] — UI 서피스 구분: Cloud 웹앱 vs 로컬 dashboard(:9119) vs Desktop