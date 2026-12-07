# gate cloud-browser ERR_HTTP2_PROTOCOL_ERROR (ChatGPT Work)

**증상 (2026-12-07):** ChatGPT Work 클라우드 브라우저에서 `cyt9772.iptime.org:1725` 접속 시 `ERR_HTTP2_PROTOCOL_ERROR`. 로그인 화면 자체가 안 열림.

**원인:** 게이트는 평문 HTTP/1.1(aiohttp, TLS 없음)만 서비스한다. Chrome 기반 브라우저(클라우드 브라우저 포함)는 `ERR_HTTP2_PROTOCOL_ERROR`가 나기 전에 보통 `http://` 스킴 없이 도메인+포트 입력 시 **https://를 먼저 시도**하고, 1725 포트에서 TLS 핸드셰이크가 실패(`packet length too long`)하면 이 오류로 보고한다. 게이트=:1725 HTTP/1.1 평문, 443 리스너 없음, 외부에서 443 unreachable — 서버 측 이상 아님.

**해결/대응:**
- 클라이언트에서 명시적으로 `http://cyt9772.iptime.org:1725` (http 스킴 포함)로 접속 — curl·로컬 확인 시 login-ok 정상.
- 게이트 계정 자체는 정상 동작 중 (access.log: `login-ok role=guest` cgwun.lee, `role=admin` yutae).
- 구조적 해결 원하면: (a) gate.service를 TLS(자체서명/Let's Encrypt)로 감싸고, (b) Cloudflare 앞단에서 https 종료 → h2 제공. 단, 클라우드 브라우저는 자동화 에이전트 트래픽을 사이트 정책으로 차단할 수 있음(OpenAI Agent Access 가이드) — 게이트에서 고칠 수 없는 레이어.

**진단 명령:**
- `curl -si http://127.0.0.1:1725/` → 302 to /_gate/login이면 서버 정상.
- `openssl s_client -connect host:1725` → "packet length too long" = TLS 미지원 확인.
- 로그: `/work/gate/logs/access.log`에서 `login-fail`/`login-ok` 확인 — 로그인 실패 이벤트가 없으면 계정이 아니라 브라우저 레이어 문제.

**일반 원칙:** aiohttp 게이트(:1725)는 HTTP/1.1 평문 전용. 브라우저가 HTTPS로 격상 시도하며 나는 ERR_HTTP2_PROTOCOL_ERROR는 대개 "서버 다운"이 아니라 스킴 미스매치다. 먼저 사용자가 http:// 명시 접속을 하도록 하고, 그 다음에 서버 측을 의심한다.

**로그인 차단 메커니즘 (gate.py):** `FAILED_LOGINS`는 **IP별** in-memory dict — 15분 내 5회 login-fail 시 그 IP 차단("로그인 시도가 너무 많습니다"). 계정 단위 차단은 없으며, 상태가 메모리에만 있으므로 `systemctl --user restart gate.service`가 모든 차단을 초기화한다. 2026-12-07 cgwun.lee 차단 의심 건: 로그상 login-fail 0회(전부 login-ok)였고, 재시작으로 차단 상태 해제함. 차단 의심 시 먼저 `grep -a 'login-fail' /work/gate/logs/access.log`로 IP·계정 확인 → 실제로 없으면 재시작+로그인 페이지 200 확인으로 종료.