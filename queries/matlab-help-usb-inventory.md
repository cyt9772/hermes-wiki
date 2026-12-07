---
type: query
date: 2026-12-08
title: "USB에서 MATLAB R2016a Help 문서셋 전체 탐색"
tags: [matlab, documentation, usb, offline-help]
source: /run/media/yutae/Data/help (USB exfat, 21G)
---

# USB Data 디스크의 MATLAB Help 문서셋 — 전체 구조

## 요약
USB Type-C 데이터 디스크(`/dev/sdb1`, exfat, 마운트 `/run/media/yutae/Data`)에 **MathWorks 문서 센터 전체 스냅샷**이 들어 있었다.
- 버전: **MATLAB R2016a** (html 본문에서 R2016a 문자열 47,277회 — 문서 전체가 2016a 기준)
- 총 21GB, HTML 60,165개, PNG 84,857개, GIF 11,262개
- 진입점: `documentation-center.html` (루트), 제품 목록은 `docset.xml` (84개 제품)
- 한국어 자료 있음: `documentation-center_ko_KR.html`, `helpsearch-v2_ko_KR/`, `matlab/helpfuncbycat_ko_KR.xml` (함수별 한국어 purpose 설명 내장)

## 구성 (디렉터리 = 제품, 84개 제품 + extras)
대형 디렉터리 순:
| 디렉터리 | 내용 | 크기 |
|---|---|---|
| examples/ | 전체 제품 예제 (122개 하위, HTML 예제 페이지) | 4.4G |
| symbolic/ | Symbolic Math Toolbox | 2.4G |
| simulink/ | Simulink (HTML 4,948개) | 1.2G |
| physmod/ | Simscape 계열 (simscape, sdl, elec, hydro, sm, sps) | 1.2G |
| matlab/ | MATLAB 본체 (함수 레퍼런스 matlab/ref/*.html, HTML 5,397개) | 1.1G |
| dsp/, comm/, stats/, phased/, vision/, xpc/, ecoder/, control/ … | 각 툴박스 | 100~950M |
| finance/, fininst/, econ/, trading/, mpc/, ident/ | 금융/계량 계열 | 130~160M |
| pdf_doc/ | PDF 문서 일부 (9.9M, mps만) | — |

함수 레퍼런스는 `matlab/ref/_funcXXX.html` 패턴 (예: `abs.html`, `accumarray.html`), 각 툴박스 디렉터리에 동일한 ref/ 구조 반복.

## 사용 방법 (오프라인 탐색)
- 브라우저로 `file:///run/media/yutae/Data/help/documentation-center.html` 오픈
- 함수 문서 직접 읽기: `matlab/ref/<함수명>.html`
- 전체 함수 목록(한국어 purpose 포함): `matlab/helpfuncbycat_ko_KR.xml` TOC 파싱
- 제품별 TOC: 각 디렉터리의 `helpfuncbycat*.xml` 계열 파일

## 관련 페이지
- 없음 (신규 토픽 — MATLAB 오프라인 문서 탐색)