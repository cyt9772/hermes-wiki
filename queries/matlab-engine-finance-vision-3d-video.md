---
type: query
date: 2026-12-08
tags: [matlab, help, engine, finance, vision, 3d, video, extraction]
related:
  - queries/matlab-engine-category-expansion.md
  - queries/matlab-doc-categories-inventory.md
---

# Q: finance·3d·vision·video 카테고리 엔진 편입 작업

## 요청
"finance와 3d, vision, video에 대한 작업 먼저 시작해 주세요"

## 규명 결과

### finance
- 스냅샷에 실재: `/run/media/yutae/Data/help/finance/` 최상위 플랫 732 html.
- **4번째 템플릿** 규명: `<pre class="synopsis"><span itemprop="syntax">FORM</span></pre>` (`<code>` 없음). extract_products.py에 폴백 셀렉터 추가 후 blsprice/assetbybls 등 편입 확인.
- bsprice·effront·setfixeddates·irfsensitivity는 R2016a 스냅샷에 파일 자체가 없음 (구 명칭).

### vision
- vision/ref 537 html은 **block-reference 페이지**: `.purpose_container p[itemprop=purpose]` 한 줄 설명만 있고 Syntax 섹션 없음. 기존 추출기 셀렉터가 매칭 안 되던 원인.
- extractor에 purpose 추출 추가 → vision.* 488건 (vision.alphablender-class 등) 편입. desc = purpose 한 줄, syntax = purpose 1행.

### 3d / video
- **최상위 제품 디렉터리 자체가 스냅샷에 없음** (glob 재확인: `3d`·`video` dir 부재).
- 가장 근접: sl3d (240, 전부 ug kebab-case 페이지, ref 없음) / imaq (325, ug+adaptorkit만, ref 0). 둘 다 함수 참조 페이지가 없어 편입 불가.
- 이전 인벤토리의 "3d 359 / video 233" 수치는 다른 세기 기준(하위 디렉터리 포함 등)의 잔영 — 실재 디렉터리 아님.

## DB 최종 상태
- helpdb_merged.json: **20,395건** (kebab-case ug 페이지 2,666건·언더스코어 해시명 1,255건 제거로 정제).
- 검증: help blsprice / 2dfft / vision.alphablender-class / place / lookfor fourier·fft 모두 정상, 테스트 3종 exit 0.

## 한계
- vision/ref block 페이지는 syntax forms가 없어 purpose 한 줄만 표시 (원본 문서 자체가那样).
- sl3d·imaq에 함수 ref 없음 → "3d/video" 카테고리 편입 불가.
- finance/econ/optim은 ref 디렉터리 구조가 아니라 helpsearch 인덱스형 — finance만 최상위 플랫으로 편입 완료.
