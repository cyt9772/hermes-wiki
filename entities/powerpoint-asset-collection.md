---
title: 파워포인트 서식·클립아트·템플릿 모음
created: 2026-12-17
updated: 2026-12-17
type: entity
tags: [collection, asset, powerpoint, office, design]
sources: [/Down/교재자료/파워포인트 서식.클립아트.템플릿 모음] (로컬 zip — 미추출)
confidence: high
---
# 파워포인트 서식·클립아트·템플릿 모음

> `/Down/교재자료/파워포인트 서식.클립아트.템플릿 모음` — PowerPoint 자산 zip 4개 (836M).

## 개요
- 파워포인트 서식 배경 2,646장 모음집!.zip · 파워포인트 서식.마스터.zip · 파워포인트 클립아트 모음.zip · 파워포인트 프리젠테이션 템플릿.zip.
- 압축 아카이브만 존재 — 책·코드 아님. 자산 모음으로 구조만 기록.
- 템플릿 zip 내부: 33개 카테고리(Static/Animated × Business·Medical·Financial 등), .pot 서식 831개 + tif 클립아트 65개(총 1,040파일). 2000년대 .pot은 LibreOffice 렌더링 시 오버레이만 보여 품질 낮음(2026-12-17 확인).

## 실측 수량 (2026-12-17, zip 목록 기준)
| zip | 총 파일 | .pot | .ppt | 이미지(jpg/gif/bmp/tga/tif/psd) |
|---|---|---|---|---|
| 서식 배경 2,646장 모음집! | 2,665 | 83 | 460 | 2,094 |
| 서식.마스터 | 1,605 | 3 | 259 | png 179·jpg 87 + 폰트 162 |
| 클립아트 모음 | 1,149 | 0 | 0 | 450(png 179·jpg 87·jpx/pnx 184) |
| 프리젠테이션 템플릿 | 1,040 | 831 | 1 | 65(tif) + avi 139 |
- 4개 zip 합계 .pot 917 · .ppt 720. presentation_300선(ppt 143) 포함 시 전체 .pot 917 + .ppt 863 = 1,780.

## Blue 계열 템플릿 검증 (2026-12-17, 임원 보고 개발 현황 Q&A)
- 방법: 후보 .pot 8종 추출 → LibreOffice png 렌더링 → PIL 평균 RGB로 blue score(b-(r+g)/2) 랭킹.
- 결과: Fusion/PPP_SFUSI_PRT_Blue(104, RGB 30·86·162) > High Tech/ImpactBlu(46) > BabyBlue(44, 파스텔) > SmoothBlu(39) > NETPLANET(26).
- 탈락: General 3/deepsea는 청록(green bias), General 1/bluebar·Business/deadline는 사실상 무채색.
- 제안(임원 보고): BabyBlue=본문(밝고 여백 충분), SmoothBlu=표지·장 구분, SFUSI_Blue=테크 강조 표지. ImpactBlu는 임팩트형(어두움).
- 한계: 2000년대 .pot이라 디자인 고전적 — 최신 미려면 presentation_300선 bgTemplate jpg 304장/blue 스캔이 대안.

## 관련 페이지
- [[presentation-300-assets]] — 프리젠테이션 자산 모음
- [[down-folder-layout]] — /Down 자산 보관소 구조
