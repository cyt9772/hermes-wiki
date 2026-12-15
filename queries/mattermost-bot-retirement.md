---
title: Mattermost 봇 삭제: dev-bot·english-bot retirement 및 hermes·book-bot 대체
created: 2026-12-15
updated: 2026-12-15
type: query
tags: [mattermost, system-admin, docker, multi-agent, orchestration]
sources: []
confidence: high
---

# Mattermost 봇 삭제: dev-bot·english-bot retirement

> 2026-12-15 운영 기록. 사용자 요청: "dev-bot과 english-bot을 삭제해 주세요. dev-bot은 hermes가, english-bot은 book-bot이 대체할 예정입니다."

## 변경 전 상태
- `mmctl --local bot list`: 봇 6개 — calls, system-bot, hermes, english-bot, book-bot, dev-bot
- Hermes 게이트웨이 멀티프로파일 구성: `~/.hermes/profiles/{book-bot,dev-bot,english-bot}` — 각 프로파일 `.env`의 MATTERMOST_TOKEN이 해당 봇 계정에 바인딩되어 WS 연결 유지 중
- 토큰→계정 매핑 확인(프로파일 토큰으로 `GET /api/v4/users/me`): dev-bot 프로파일 → @dev-bot (`3fgrn7q7if8dzghcr59hceoqmw`), english-bot 프로파일 → @english-bot (`yt6imr7ztt8ypd6hss6wq361uc`)

## 수행 순서 (프로파일 먼저, 계정 나중)
1. **게이트웨이 프로파일 이동** — `mv ~/.hermes/profiles/{dev-bot,english-bot} ~/.hermes/profiles-removed-20261215/` (되돌릴 수 있는 백업 위치; book-bot 프로파일은 유지)
   - 게이트웨이 auto-reconcile이 수 초 내 감지: `[MULTIPLEX] Profile 'dev-bot' unserved — 1 adapter(s) stopped and unrouted` (english-bot도 동일)
2. **Mattermost DB soft-delete** (mattermost-postgres psql, 문장별 개별 실행)
   - `update bots set deleteat=...`, `update users set deleteat=...` — 각 2행
   - `delete from sessions` (2행), `channelmembers` (4행: town-square·off-topic·DM 2개), `teammembers` (1행)
   - `delete from useraccesstokens` (3행) — 발급된 봇 토큰 폐기. (`tokens` 테이블은 userid 컬럼이 없어 개인 단위 삭제로는 건드릴 수 없음)
   - DM 채널 아카이브: `update channels set deleteat=...` 2개 — DM id는 `봇id__유저id` 형식이므로 channelmembers 조인으로 발견 (LIKE 패턴 추측은 실패 경험)
3. **`docker restart mattermost-app`** → 서버측 캐시 리셋
4. 봇 게시글(두 봇 합계 2,067개) — 삭제 전 위키 아카이브로 추출(아래 "게시글 아카이브" 참조). Mattermost 내 게시글 자체는 보존(미삭제), 표시는 삭제된 사용자 게시글

## 검증
- `mmctl --local bot list`: 6개 → **4개** (calls, system-bot, hermes, book-bot) — dev-bot·english-bot 사라짐
- DB: 두 봇 `users.deleteat > 0`, hermes·book-bot·vintech는 deleteat=0 무영향
- 게이트웨이: 앱 재시작 후 main 프로파일(hermes)과 book-bot 프로파일 모두 `WebSocket connected and authenticated` 재확인

## 재사용 체크리스트 (봇 retirement)
1. 봇이 게이트웨이 프로파일(`~/.hermes/profiles/<name>/`)에 바인딩됐는지 확인 → 프로파일 디렉터를 **먼저** 이동 (로그의 `unserved` 라인이 어댑터 중단 증거)
2. DB soft-delete: bots/users deleteat 설정 + sessions/channelmembers/teammembers/useraccesstokens 행 삭제 + DM 채널 channels.deleteat 아카이브
3. `docker restart mattermost-app` → `mmctl bot list`로 사라짐 확인
4. 생존 프로파일(hermes, book-bot)의 재인증 로그 확인
5. 봇 게시글(채팅 히스토리) 보존/삭제는 사용자에게 별도 결정

## 게시글 아카이브 (wiki 보존)
- 사용자 지시("남긴 게시글은 wiki-obsidian에 저장")에 따라 두 봇이 남긴 게시글을 삭제 전 DB posts 테이블에서 직접 추출:
  - [[dev-bot-posts]] — `raw/mattermost/dev-bot-posts.md` (1,650건 수록: DM 1,648 + 공개 채널 참여 메시지 2, 2026-11-16 ~ 12-15)
  - [[english-bot-posts]] — `raw/mattermost/english-bot-posts.md` (415건 수록: 원본 417건 중 본문 빈 게시글 2건 제외, 2026-11-11 ~ 12-14)
- 채널별·월별 시간순 정렬, 원문 그대로(수정·요약 없음). Mattermost 게이트웨이 프로파일 백업과 별도로 게시글 영구 보존본

## 관련 페이지
- [[mattermost-ws-push-delay-diagnosis]] — 같은 Mattermost 운영 지식 (지연 진단 레이어)
- [[gate-gateway-accounts]] — 게이트(gate) 계정 체계: Mattermost 계정과 별개 저장소