# Mattermost 서버 업그레이드 12.1 → 12.2 (2026-12-17)

## 개요
- self-hosted Mattermost(Docker) 서버를 Team Edition **12.1 → 12.2**(실제 실행 빌드는 **12.2.1**)로 업그레이드.
- 스택: `~/mattermost/docker-compose.yml` — `mattermost-app`(호스트 포트 8065) + `mattermost-postgres`(postgres:15). 데이터는 Docker named volume(`mattermost_mm_config`, `mm_data`, `mm_postgres` 등).

## 업그레이드 절차 (검증 완료)
1. **백업 먼저**: `docker exec mattermost-postgres pg_dump -U mmuser mattermost | gzip > ~/mattermost/backup_mm_<ts>.sql.gz` (이번 백업: `backup_mm_20261217_1057.sql.gz`, 약 1.6MB).
2. **태그 확인**: Docker Hub `mattermost/mattermost-team-edition`에 `12.2`(→12.2.1) 존재 확인.
3. **이미지 pull**: `docker pull mattermost/mattermost-team-edition:12.2`.
4. **compose 태그 수정**: `image: ...:12.1` → `:12.2`.
5. **재기동**: `cd ~/mattermost && docker compose up -d` — app 컨테이너만 Recreate, 약 40초 후 healthy.
6. **검증**:
   - `docker exec mattermost-app /mattermost/bin/mattermost version` → `Version: 12.2.1`
   - `curl http://localhost:8065/api/v4/system/ping` → `status: OK`
   - Hermes 게이트웨이 로그에서 어댑터 자동 재연결 확인: `WebSocket connected and authenticated` (컨테이너 재기동 순간 1회 typing API network error가 났으나 수 초 내 재연결).
   - 봇 목록 불변: hermes, book-bot, system-bot, calls 그대로.

## 특이사항
- 마이너 업그레이드(12.1→12.2)라 DB 마이그레이션은 자동 실행, 수동 작업 없음.
- 게이트웨이(`hermes-gateway.service`)는 재시작 불필요 — Mattermost 컨테이너가 죽는 short window에만 에러 로그가 찍히고 어댑터가 스스로 재연결함.
- 게이트웨이 프록시(gate) 경유 접근도 동일하게 동작 — SiteURL/WebsocketURL 재작성 불필요(origin-relative SPA).

## 재확인: 최신 버전 여부 (2026-12-17 23:00 KST, 사용자 추가 요청)
- 실행 중 버전 `12.2.1` == Docker Hub `latest` 태그(amd64 manifest digest `e278ae5ebdd9…` 일치) → **이미 최신, 업그레이드 불필요**.
- newer 태그 부재 확인: 12.3/12.4 마이너 시리즈 없음, 12.2 라인 패치도 12.2.1이 최고(12.2.2 없음). 재푸시된 12.1.2/12.0.4/11.11.6 등은 구시리즈 유지보수 패치.
- digest 표기 차이 메모: Hub API `images[].digest` = 플랫폼(amd64) manifest digest, 로컬 `RepoDigests`(`a622768eb335…`) = pull 시 기록되는 manifest-list digest — 서로 다른 것이 정상이며 동일 콘텐츠를 가리킴.
- 로컬 이미지: amd64, build 2026-12-16T09:24Z(태그 last_updated 12-16과 일치), 오늘 오전 업그레이드 시 pull됨 → 태그 재푸시 없이 최신 유지.
- 상태: mattermost-app healthy(10:57 KST 시작 = 오늘 업그레이드 재기동), `/api/v4/system/ping` OK, 백업 `backup_mm_20261217_1057.sql.gz`(1.6MB) 존재.

## 관련 페이지
- [[mattermost-multi-session-login]] — 동시 로그인/세션
- [[mattermost-ws-push-delay-diagnosis]] — 답변 지연 진단 3구간
- [[mattermost-bot-retirement]] — 봇 삭제 운영 기록