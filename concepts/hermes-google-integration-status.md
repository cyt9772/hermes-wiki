# Hermes Google 연동 상태 (2026-12-17 실측)

Hermes Agent와 Google 서비스(Gmail·Drive·Calendar 등) 연동 상태를 2026-12-17에 실측으로 확인한 페이지.

## 결론 요약
- **호스티드 커넥터(Nous Portal 경로): 미연동.** `manage_connections status` 결과 gmail·googledrive·googlecalendar·googledocs·googlesheets·googletasks·googleslides 전부 `enabled: true` / `connected: false` — 슬롯만 켜져 있고 계정 승인 안 됨.
- **로컬 OAuth 경로(google-workspace 스킬): 토큰 사멸.** `~/.hermes/google_token.json`은 존재하나 리프레시 실패(`invalid_grant` → `TOKEN_REVOKED`). 재인증 필요.
- `gws` CLI는 미설치. 연동 가능 여부는 사실상 "재인증 후".

## 로컬 OAuth 경로 상세
- 토큰: `~/.hermes/google_token.json` — 만료/폐기됨. 이전 승인 스코프: gmail.readonly·modify·send, drive(전체), calendar, documents, spreadsheets, contacts.readonly
- 클라이언트 시크릿: `~/.hermes/google_client_secret.json` (2026-11-16 다운로드본) — **여전히 존재**, Google Cloud 프로젝트 재생성 불필요
- 검증 명령: `setup.py --check`는 pm 게이트에 막히므로 게이트 우회 템플릿 사용
  ```bash
  PYBIN=$(ls -d ~/.hermes/tools/python-*/bin | head -1)
  "$PYBIN/python" ~/.hermes/skills/google-workspace-oauth-gatefix/templates/gws_gate_bypass.py --check
  # → TOKEN_REVOKED: invalid_grant 확인됨
  ```
- 관련 스킬: `google-workspace`(본 흐름), `google-workspace-oauth-gatefix`(pm 게이트 우회), `google-drive-cli-access`·`google-drive-bulk-download`(Drive 전용 경로)

## 재연동 절차 (클라이언트 시크릿 재사용 가능)
1. `$GSETUP --auth-url` (게이트 우회 템플릿 경유) → `auth_url` 발급
2. 사용자가 브라우저에서 승인 → 리다이렉트 URL(`http://localhost:1/?code=...`) 복사해 붙여넣기 (localhost 실패는 정상)
3. `--auth-code "<URL 또는 code>"` 로 PKCE 교환
4. `--check` → `AUTHENTICATED` 확인
- 필요 시 스코프 확장: `--revoke` 후 전체 스코프로 재승인 ( Drive write/delete, Docs 생성 등 신탁은 재승인 필요 — google-workspace 스킬 tr 참고)

## 대체 경로 (연동과 무관하게 동작)
- Gmail 전용: `himalaya` 스킬 — App Password면 Google Cloud 없이 2분 셋업
- Drive CLI 접근: `google-drive-cli-access` 스킬

## Cross-links
- [[hermes-llm-config]] — Hermes 설정 실측 (같은 호스트 환경 기록)
- [[hermes-v1-update-ui]] — Hermes UI 서피스 구분 (Cloud 웹앱 vs 로컬)