---
type: query
date: 2026-12-17
tags: [storage, books, pdf, ops]
---

# /Down 폴더 구조 (2026-12-17 스냅샷)

사용자가 요청한 `/Down` 하위 폴더 목록. 원본 PDF 보관소(위키 raw/books의 PDF들과 별도로 로컬 보관).

## 하위 폴더
| 폴더 | 크기 | 항목 수(파일) | 내용 |
|---|---|---|---|
| `교재자료` | 7.9G | 35 | 프로그래밍/임베디드 교재 소스·자료 (AI, ARM 임베디드 리눅스, Qt, c++17, UML 등) |
| `영어` | 6.7G | 31 | 영어 학습 원서 PDF (Hackers TOEIC 3종, A Farewell to Arms, Great Gatsby, TOEFL 등 — 위키 영어책 raw 소스와 동일 계열) |
| `전자책` | 1.1G | 23 | 투자/경영/재무 한국어 전자책 (금리의 역습, 배당왕, MIT MBA, 돈의 감각 등) |
| `[전자책]해리포터 시리즈 1-7편...영문` | 36M | 7 | 해리포터 1-7편 영문 원서 |
| `workspace` | 4.0K | 0 | 비어 있음 |
| `.Trash-1000` | (숨김) | — | 사용자 휴지통 |
| `lost+found` | 16K | — | 파일시스템 복구용(시스템 폴더) |

## /Down 직속 파일
- `docker-desktop-amd64.deb` (490MB)
- `소득세법(법률)(제21221호)(20260701).pdf` (811KB)

## 비고
- 저작권 정책(2026-10-15)과 함께 기억할 것: 책 PDF는 git에 커밋하지 않고 로컬(/work/wiki/raw/books/, /Down/)에만 보관.
- 전체 크기는 대략 15.8G 수준(폴더 합계 기준).

## 관련 페이지
- [[money-study-over-toefl]] — /Down/영어 소스를 인용하는 페이지
- index.md