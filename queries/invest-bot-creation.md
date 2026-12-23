---
title: invest-bot 생성: Mattermost 봇 계정 + Hermes 프로파일 (경제·투자 Q&A 정리)
created: 2026-12-23
updated: 2026-12-23
type: query
tags: [mattermost, hermes, multi-agent, profile, gateway, bot-creation]
sources: []
confidence: high
---

# invest-bot 생성: Mattermost 봇 + Hermes 프로파일

> 2026-12-23 운영 기록. 사용자 요청: "경제, 투자 관련한 내역을 정리하기 위해 invest-bot을 새로 하나 생성해 주세요"

## 생성 내역
- **Mattermost 봇 계정** `@invest-bot` — id `gp3s6hhskjf33j98gcopusxobw`, 봇 목록 4 → 5 (calls, system-bot, hermes, book-bot, invest-bot)
- **Hermes 게이트웨이 프로파일** `~/.hermes/profiles/invest-bot/` — `hermes profile create invest-bot --clone` (default 프로파일에서 config/.env/SOUL/skills 클론; 메시징 봇 토큰·allowlist는 의도적으로 제외 → 토큰 충돌 없음)
- **프로파일 .env 주입** (3개 키): `MATTERMOST_URL`, `MATTERMOST_ALLOWED_USERS`(유저 id `wucfe59r6iyoimzpreu6ebyjao`), `MATTERMOST_TOKEN` — 26자 소문자 영숫자 shape 검증 완료. `MATTERMOST_HOME_CHANNEL` 미설정 (book-bot과 동일 — 접속에는 불필요, cron/알림 전달에만 필요)
- **팀 가입**: `mmctl --local team users add personal invest-bot` → team personal 멤버: hermes, invest-bot, vintech
- **SOUL.md 역할**: 경제·투자 지식 정리 — 위키 출처 인용(raw/books + entities/concepts), Korean-first, 실시간 데이터는 웹 검색으로 as-of 시간 명시, CJK 제로 허용, 계정 자격증명·보유 시크릿은 위키 쓰기 제외

## 수행 순서 (재사용 가능)
1. `mmctl --local user create --username invest-bot --email invest-bot@localhost --password <무작위 8자+>` → `mmctl --local user convert invest-bot --bot`
2. 토큰 발급: `mmctl --local token generate invest-bot '<label>'` — shape는 DB `useraccesstokens`(userid 컬럼 있음)로 검증
3. `hermes profile create invest-bot --clone`
4. 프로파일 `.env`에 MATTERMOST_URL / ALLOWED_USERS / TOKEN append — 토큰 이동은 python heredoc 파일 I/O로 (아래 pitfall 참조)
5. `SOUL.md`에 역할 기술 (클론된 기본 soul 덮어쓰기)
6. **게이트웨이 재시작 불필요**: auto-reconcile이 수 초 내 감지 — `[MULTIPLEX] Now serving profile 'invest-bot'` → `✓ mattermost connected (profile: invest-bot)` (1 adapter connected)

## 검증
- `mmctl --local bot list`: invest-bot Enabled
- 신원 확인: 프로파일 토큰으로 `GET /api/v4/users/me` → `username=invest-bot, is_bot=True`
- `hermes profile list`: invest-bot running (model qwen4, alias `invest-bot` 래퍼 자동 생성)
- gateway.log: `✓ mattermost connected (profile: invest-bot)`
- scratch 토큰 파일 삭제 완료

## Pitfall (신규 — mattermost-ops 스킬에 반영함)
- **명령 치환 스크러빙**: 터미널 명령 안의 `TOKEN=*** 'MATTERMOST_TOKEN=' <file> | cut ...)`식 명령 치환이 스크럽/손상됨 — 1차에는 .env에 51자 잘못된 값이 기록(shape check로 적발, python heredoc로 정규화), 2차에는 bash syntax error. **시크릿 추출·쓰기는 전부 파일을 직접 읽고 쓰는 python heredoc 안에서** 하고, 쓰기 후 shape(길이·문자집합)를 반드시 검증.

## 남은 일
- 사용자가 Mattermost에서 @invest-bot에게 첫 DM을 보내면 DM 채널 생성; cron 전달이 필요해지면 프로파일 `.env`에 `MATTERMOST_HOME_CHANNEL`을 해당 채널 id로 설정

## 관련 페이지
- [[mattermost-bot-retirement]] — 봇 삭제(반대 작업) 체크리스트