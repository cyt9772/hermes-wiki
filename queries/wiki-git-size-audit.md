---
type: query
date: 2026-12-17
tags: [wiki, git, storage, ops]
---

# 위키 git 용량 점검 (2026-12-17)

## 질문
위키 저장소(/work/wiki)의 git 용량에 문제가 없는지 점검 요청.

## 점검 결과 — 문제 없음
- **트래킹 내용(HEAD)**: 440MB / 1,310파일, 전부 텍스트. 단일 파일 최대 4.3MB(`raw/books/graduate-english.md`). PDF 트래킹 0건 — 저작권 정책(PDF는 로컬만, git-ignore) 그대로.
- **히스토리 무게**: reachable 객체 = pack 1개 약 992MiB (과거 커밋에 남은 PDF.blob들이 대부분, 텍스트는 압축률 높음). GitHub 원격도 같은 규모로 추정 — 권장치(1GB) 경계이나 하드 리밋(5GB)에는 한참 못 미침. push/pull 정상 동작 확인(당일 푸시 성공).
- **로컬 디스크**: `/work` 1.8T 중 12% 사용(1.6T 여유). `raw/books`의 PDF 376개 합계 146GB는 git-ignore된 로컬 파일이라 git과 무관.
- **정비 작업**: `.git`에 loose object 1GiB(2,692개, pack 0개)가 쌓여 있어 `git gc` 실행 → pack 1개(991.77MiB)로 통합. `git fsck --connectivity-only` 이상 없음, `main...origin/main` 동기화 상태 유지.

## 비고
- 원격 저장소 크기는 `gh` 미인증이라 API로 직접 조회 불가 — 로컬 pack 크기(992MiB)로 추정.
- 히스토리의 과거 PDF blob(약 1.2GB+)까지 실제로 줄이려면 `git filter-repo` 히스토리 재작성 + force-push가 필요하지만, 이 저장소는 히스토리가 감사 추적audited trail이므로 사용자 명시 결정 없이는 절대 하지 않음.

## 관련 페이지
- [[mattermost-server-upgrade-12-2]] — 같은 날 운영 기록
- index.md — 위키 카탈로그