# Gmail 광고·스팸 정리 (2026-12-17 운영)

Google OAuth 재연동 직후 사용자 Gmail 수신함을 광고·스팸 기준으로 정리한 운영 기록. 스킬 `gmail-organization`의 절차(후보 제시 → clarify로 범위 확인 → 휴지통 이동 → 재검증)를 따랐다.

## 결과
- 1차: `category:promotions`(25건) + `SPAM`(30건) = **55건** 휴지통
- 2차: '업데이트' 분류에 숨은 광고 **30건**(Uber 할인 16 + 인프런 14) 추가 휴지통
- 수신함 **320 → 265건**. 총 85건 휴지통 이동(30일 복원 가능). 검증: 잔여 광고 0건, ok=85 fail=0.

## 핵심 교훈 (스킬 gmail-organization Pattern 2에 반영됨)
- **`category:promotions`만 스캔하면 광고를 놓진다.** Gmail이 상업 프로모(우버 €15 할인 스팸, 인프런 "(광고)" 강의 홍보)를 `CATEGORY_UPDATES`로 분류하는 경우가 많아 프로모션 전용 스캔에 안 잡힘.
- 대응: 프로모션 스캔 후 **발신자 도메인 + 제목 키워드**(할인/discount/세일/이벤트/%/광고/생중계/구독 혜택)로 '업데이트' 분류를 재스캔해 명확한 광고 발신인을 후보에 합친다.
- Custom label은 search `q`로 조회 불가 → `labelIds` API 파라미터로 검증 (스킬 기존 trap 유지).

## 잔여 정상 메일 구성 (참고, 265건)
자송 Stock Report 등 55 · PyTorchKR 포럼 34 · 약관/데이터 통지 34 · 서비스 알림 85 · 보안/계정 알림 27 · 구독/결제 17 · 영수증/주문 13. 광고/스팸 아님 — 정리 대상 제외.

## Cross-links
- [[hermes-google-integration-status]] — 같은 세션의 Google 재연동 기록 (토큰 재발급 후 첫 실제 작업)