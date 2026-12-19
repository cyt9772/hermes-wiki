# 주식·투자 메일 폴더 + 데일리 요약 (2026-12-17 설정)

사용자 요청 "주식이나 투자 관련 내용은 별도의 folder로 관리하고, 들어올때마다 내용을 여기로 간략히 표시" → Gmail 폴더 정리 + 매일 채팅으로 요약 전달 설정.

## 폴더 정리
- Gmail 라벨 `주식·투자` (Label_6) 생성. 주식/투자 메일을 이곳으로 이동 (라벨 추가 + INBOX 제거).
- 최초 정리 32건: Daily Market Report 30 (자송) + skywork 1 + TechInsights 1.
- 정밀 기준: `from:cyt9772@gmail.com subject:"Daily Market Report"` 일치, 또는 **제목에** 주식/투자 키워드가 있는 메일만 정리.
- **과매치 방지 교훈**: 본문 키워드 검색은 PyTorchKR 등 AI 뉴스레터가 본문에 "주식/투자"를 언급하는 경우 오수집 → 제목 필터로 해결. "증권" 키워드는 회사명 오매치(키움**증권**)로 제외 (주식/투자/시황 등 주요 키워드들은 유지).

## 데일리 요약 (cron)
- Job `stock-invest-mail-digest` (ff901b696836): 매일 08:30 KST, deliver=origin (채팅), attach_to_session=true (답장/이어하기 가능).
- 흐름: helper 스크립트 실행 → inbox 새 주식 메일 수집 → 폴더 정리 → 본문(HTML 인식) 출력 → 에이전트가 한국어로 간략 요약해 채팅 전달.
- 타이밍: 기존 `stock-dashboard-daily-market-report` (08:00)가 일일 리포트를 이메일로 발송 → 이 job이 08:30에 읽어 요약.
- 첫 자동 실행: 2026-12-18 08:30.

## Helper 스크립트
- `~/.hermes/scripts/stock_mail_fetch.py` (Hermes runtime python으로 실행).
- `--dry-run`: 정리하지 않고 대상만 출력 (안전 테스트).
- 검증: dry-run (과매치 없음, NO_NEW_STOCK_MAIL) + end-to-end (리포트 1건 재정리, 폴더 카운트 32 유지, FILED 1).

- 실행 검증: 첫 자동 실행 2회 성공 — 12-18 08:30 (12-17 종가분), 12-19 08:30 (12-18 종가분) 리포트 요약이 채팅 전달 + 폴더 34건 정리 확인.

## Cross-links
- [[hermes-google-integration-status]] — 같은 세션의 Google 재연동 기록
- [[gmail-ad-spam-cleanup]] — 같은 세션의 Gmail 광고·스팸 정리