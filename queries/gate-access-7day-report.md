---
type: query
created: 2026-12-21
tags: [gate, access-log, security, mattermost-ops]
---

# 게이트/허메스 접속현황 7일 보고 (2026-12-14 ~ 12-21)

## 질의
"최근 1주일 간 계정별 접속현황 알려주세요" — 2026-12-21 08:38 KST 기준 최근 7일.

## 소스·방법
- **게이트 프록시**: `/work/gate/logs/access.log` (JSON Lines, ts는 +0900). 이벤트: login-ok / login-fail / open-ok / logout / no-session-redirect / open-deny:guest / deny:middleware-admin-zone / terminal-* (OTP·spawn·ws·exit). 필드: ts·event·user·role·ip — **백엔드(어떤 앱) 필드는 없음** → 앱별 통계 불가.
- **허메스 대시보드/웹앱 sign-in**: `~/.hermes/logs/dashboard-auth.log` (JSON Lines, ts는 **UTC** — KST +9시간 변환 필수, naive 파싱 시 9시간 어긋남). 이벤트: login_success / login_failure / refresh_success / refresh_failure / session_verify_failure / session_rejected / ws_ticket_minted.
- 집계 스크립트: cutoff = now−7d, 계정(user/user_id)별 이벤트 카운트·고유 IP·일별 분포·타임라인.

## 결과 요약

### 게이트 (원거리 접속 관문, :1725)
| 계정 | role | 로그인 | 앱오픈 | 터미널 | IP | 마지막 |
|---|---|---|---|---|---|---|
| yutae | admin | 12회 | 42회 | 1세션 (12-15 10:37~10:47, OTP) | LAN 2 + 공인 9 (전부 223.38.x) | 12-21 08:37 |
| youngho.kim | guest | 2회 (12-17) | 0회 | — | 127.0.0.1 (로컬 경로) | 12-17 12:16 |
| (익명) | — | — | — | — | no-session-redirect 4회 (LAN/로컬) | 12-19 16:04 |

- 게이트 login-fail **0회** — 이 기간 무차별 시도 없음.
- yutae 활동일: 12-14(4)·12-15(18)·12-17(13)·12-18(3)·12-19(20)·12-21(2), 12-16·12-20 무활동.
- 공인 IP 전부 223.38.0.0/16 범위(동일 ISP 대역) — 9종이나 패턴상 단일 사용자 이동/network로 추정.

### 허메스 대시보드/웹앱 sign-in (dashboard-auth.log)
- **yutae** (basic provider 단일 계정): login_success 7회, ws_ticket_minted 28회, refresh_success 1회.
  - 로그인 타임라인(KST): 12-15 10:47·10:51 (223.38.91.160) / 12-17 12:38 (90.17) / 12-17 23:11 (LAN .3) / 12-18 07:57 (78.197) / 12-19 10:49 (91.234) / 12-19 16:04 (LAN .17).
  - 활동일: 12-15(30, 대부분 ws ticket)·12-17(3)·12-18(1)·12-19(2). 12-20~21 sign-in 없음(12-21 아침 게이트 활동은 웹앱 로그인 없는 세션 유지/타 백엔드로 추정).
- **login_failure 7회 (invalid_credentials)** — 사용자 본인 오입력 패턴:
  - 192.168.0.3(LAN): 12-17 23:08~23:10 5회 실패 → 23:11 성공
  - 223.38.91.234: 12-19 10:49 2회 실패 → 같은 분 성공
  - 실패가 특정 IP에 밀집 + 직후 성공 = 무차별 공격 아님. (12-17 23시경 실패는 웹앱 sign-in gate 전환 직후 비밀번호 재설정 문의와 맥락 일치.)
- refresh_failure 3회(refresh_expired) + session_verify_failure 3회 + session_rejected 1회 — 만료 세션의 정상적 소멸.

## 한계·비고
- 게이트 open-ok에 백엔드 미기록 → "어떤 앱에 몇 번 접속"은 불가, 세션/로그인 수준만 통계 가능.
- Mattermost 회원 접속 통계는 별개 소스 필요(DB sessions는 현행 세션만, 과거 로그인은 감사로그 활성화 시에만).
- 게이트 재시작 시 세션 RAM 전용 → 로그의 login-ok는 재시작 후 첫 접근 재로그인을 포함할 수 있음.

## 관련
- [[hermes-webapp-ui-signin]] — 웹앱 전환·sign-in gate 설정 (이 로그들의 소스 구성)
- [[hermes-light-theme-switch]] — 게이트/웹앱 인프라 배경