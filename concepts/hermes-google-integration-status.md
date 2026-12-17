# Hermes Google 연동 상태 (2026-12-17 실측)

Hermes Agent와 Google 서비스(Gmail·Drive·Calendar 등) 연동 상태를 2026-12-17에 실측으로 확인한 페이지.

## 결론 요약
- **호스티드 커넥터(Nous Portal 경로): 미연동.** `manage_connections status` 결과 gmail·googledrive·googlecalendar·googledocs·googlesheets·googletasks·googleslides 전부 `enabled: true` / `connected: false` — 슬롯만 켜져 있고 계정 승인 안 됨.
- **로컬 OAuth 경로(google-workspace 스킬): 재연동 완료 → 활성.** 초기 확인 시 `invalid_grant`로 사멸한 상태였으나, 2026-12-17 사용자가 재승인해 토큰 신규 발급. `--check`=AUTHENTICATED, `--check-live`=LIVE_CHECK_OK, Gmail labels·Drive search 실데이터 반환까지 확인.
- `gws` CLI는 미설치. 실제 호출은 `google_api.py` 래퍼(또는 게이트 우회 템플릿 경유 `setup.py`)로 동작.

## 로컬 OAuth 경로 상세
- 토큰: `~/.hermes/google_token.json` — **2026-12-17 재발급, 활성.** 승인 스코프: gmail.readonly·modify·send, drive(전체), calendar, documents, spreadsheets, contacts.readonly
- 클라이언트 시크릿: `~/.hermes/google_client_secret.json` (2026-11-16 다운로드본) — **여전히 존재**, Google Cloud 프로젝트 재생성 불필요
- 검증 명령: `setup.py --check`는 pm 게이트에 막히므로 게이트 우회 템플릿 사용
  ```bash
  PYBIN=$(ls -d ~/.hermes/tools/python-*/bin | head -1)
  "$PYBIN/python" ~/.hermes/skills/google-workspace-oauth-gatefix/templates/gws_gate_bypass.py --check
  # → TOKEN_REVOKED: invalid_grant 확인됨
  ```
- 관련 스킬: `google-workspace`(본 흐름), `google-workspace-oauth-gatefix`(pm 게이트 우회), `google-drive-cli-access`·`google-drive-bulk-download`(Drive 전용 경로)

## 재연동 실행 기록 (2026-12-17, 완료)
1. `gws_gate_bypass.py --check` → `TOKEN_REVOKED: invalid_grant` 확인 (사멸 진단)
2. `gws_gate_bypass.py --auth-url` → auth_url 발급 (클라이언트 시크릿 재사용, pending 세션 저장)
3. 사용자 브라우저 승인 → 리다이렉트 URL(`localhost:1` 오류 화면은 정상) 붙여넣기
4. `gws_gate_bypass.py --auth-code "<code>"` → `OK: Authenticated. Token saved`
5. 검증: `--check` AUTHENTICATED, `--check-live` LIVE_CHECK_OK, `google_api.py gmail labels`·`drive search` 실데이터 확인
- 주의: shipped `setup.py`는 `--services`/`--format` 미지원 (usage에 있는 플래그만)

## 대체 경로 (연동과 무관하게 동작)
- Gmail 전용: `himalaya` 스킬 — App Password면 Google Cloud 없이 2분 셋업
- Drive CLI 접근: `google-drive-cli-access` 스킬

## Cross-links
- [[hermes-llm-config]] — Hermes 설정 실측 (같은 호스트 환경 기록)
- [[hermes-v1-update-ui]] — Hermes UI 서피스 구분 (Cloud 웹앱 vs 로컬)