---
title: Presentation 300선 자산
created: 2026-12-17
updated: 2026-12-17
type: entity
tags: [collection, asset, presentation, design]
sources: [/Down/교재자료/presentation_300선] (로컬 — 미추출)
confidence: high
---
# Presentation 300선 자산

> `/Down/교재자료/presentation_300선` — 프리젠테이션 자료 300선 자산 모음 (352M).

## 개요
- 구조: bgTemplate·bulletData·colorCode200·diagramData·pictogramData·sketch·startData.
- 파일: jpg 304·bmp 200·ppt 143 — 디자인 자산 위주, 책·코드 아님.

## 미리보기 렌더링 (2026-12-17)
- Q&A: "몇 개 보여줄 수 있나요?" → startData/case083.ppt, diagramData/case001.ppt, bgTemplate jpg 2종 미리보기 확인.
- 렌더링법: `soffice --headless --convert-to png`(첫 장만). snap LibreOffice는 hidden 경로(~/.hermes 등)에서 "source file could not be loaded" — 일반 디렉토리에 복사 후 변환. 2000년대 .pot(Static Business 등)는 오버레이만 렌더링되어 품질 낮음.

## bgTemplate blue 스캔 (2026-12-17, 임원 보고 개발 현황 Q&A 2턴)
- 방법: 이미지 자산 507장(bgTemplate 300·colorCode200 200·sketch 5·bulletData 2) 전수 PIL blue score 랭킹 → 상위 5종 vision 검증.
- 순위: template17_1(165, 코발트 단색+네이비 푸터 띠) > template24_1(154, 방사 광선·다이나믹) > template66_1(149, 남색 위 청록 물결) > template08_1(124, 하늘색→페리윙클 그라데이션·옅은 로제트) > template50_1(105, 진한 남색 마블링).
- 역할 제안: 본문 = template08_1(가독성 최상) 또는 template17_1(단정·기업적); 표지 = template24_1(테크 에너지감) 또는 template50_1(차분·신뢰감).
- colorCode200은 색 견본(템플릿 아님)이라 제외. 미리보기: /home/yutae/ppt_previews/bg300/.

## 관련 페이지
- [[powerpoint-asset-collection]] — PowerPoint 자산 모음
- [[down-folder-layout]] — /Down 자산 보관소 구조
