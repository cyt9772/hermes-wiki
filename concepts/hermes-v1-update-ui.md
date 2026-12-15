# Hermes Agent v1.0 업데이트와 UI 서피스 구분 (Q&A, 2026-12-15)

## 질문
1. "hermes agent가 1.0으로 update되었다는데 업데이트 가능 여부 체크" → 체크 시점에 v0.21.5(git install, main 채널)였고 45,065 commits behind로 업데이트 가능 확인. 이후 사용자가 직접 v1.0.4로 업데이트 완료.
2. 첨부 스크린샷(hermesagent.com/app, "Hermes Agent // NOUS RESEARCH" 웹 UI)이 "제가 아는 UI와 다르다"는 질문.

## 확인 결과
- 설치 버전: **v1.0.4+235.g542e159 (stable)**, 게이트웨이 systemd 재시작 후 정상 동작.
- 스크린샷의 UI는 **Hermes Cloud 웹앱** (hermesagent.com/app) — v1.0("The Olympus Release", 2026-12-08)과 함께 공개된 클라우드 호스팅 제품. 로컬 self-hosted 설치가 아님.

## UI 서피스 구분 (v1.0 에코시스템)
| 서피스 | 대상 | 비고 |
|---|---|---|
| hermesagent.com/app | Hermes Cloud (유료 호스팅 에이전트) | 클라우드 계정 로그인 필요 |
| 로컬 대시보드 (:9119, `hermes dashboard`) | 이 서버 self-hosted 에이전트 관리 | v1.0 리디자인 적용 |
| Hermes Desktop 앱 | 로컬/원격 머신 데스크톱 | hermesagent.com에서 다운로드 |
| Mattermost/Telegram 등 메시징 | 게이트웨이 경유 채팅 | 기존 방식 유지 |

## v1.0 주요 변경 (발표문 요약)
- Desktop·Webapp 전면 리디자인, 로컬/원격/Cloud 통합 생태계
- 멀티머신 그룹 채팅, 프롬프트 캐싱 최적화(API 비용 ~15% 절감), 데스크톱 권한 제어, 로컬→클라우드 에이전트 마이그레이션, 설치 번들 대폭 속도 개선
- 출처: GitHub release v1.0.0, LinkedIn 발표(2026-12-08/09), Thurrott.com(2026-12-13)

## 관련
- [[hermes-llm-config]] — LLM/basalt 설정
- [[hermes-light-theme-switch]] — 웹앱 테마(사용자가 별도 세션에서 진행)