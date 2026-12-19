---
title: "PDF Viewer 앱 (게이트웨이 Application 메뉴)"
created: 2026-12-19
updated: 2026-12-19
type: concept
tags: [gate, gateway, pdf, google-drive, administration, security]
sources: []
confidence: high
---

# PDF Viewer 앱 (게이트웨이 Application 메뉴)

2026-12-19 사용자 요청으로 구축. 핵심 두 가지: ① 로컬 디스크의 PDF 파일 찾아보기·보기, ② Google Drive의 PDF 목록 조회·직접 열기. 게이트(1725) 로그인 → Application 메뉴 → "PDF Viewer" 버튼으로 접속.

## 구조

- 앱 디렉터리: `/work/pdfviewer/` — `server.py` (단일 파일, stdlib `ThreadingHTTPServer`, 외부 의존성 없음), `index.html` (UI), `run.sh` (인터프리터 선택), `config.json`, `cache/` (Drive 다운로드 캐시).
- 포트 **8766**, `127.0.0.1` loopback 바인드 — 게이트 프록시로만 접근 (LAN 직접 접속 불가).
- 서비스: `pdfviewer.service` (systemd **user** 서비스, enabled, `Restart=always`), `ExecStart=/work/pdfviewer/run.sh`.
- `run.sh`: `~/.hermes/tools/python-*/bin/python` 중 `googleapiclient`+`google.oauth2` import가 되는 첫 번째 것 사용 (검증: 3.14.7). 없으면 `/usr/bin/python3` 폴백 — 이 경우 Drive 탭 비활성, 로컬만 동작.
- 게이트 연동: `gate.py`의 `BACKENDS['pdfviewer']` (`port=8766`, `group='application'` → Application 서브메뉴에 렌더). `GUEST_BACKENDS`에 없으므로 **관리자 전용** (게스트에게 disabled + "(관리자 전용)" 라벨로 표시). 변경일 백업: `gate.py.bak-20261219-pdfviewer`. `ensure_backend`의 폴백 시작 명령도 `run.sh`.

## config.json

| 키 | 기본값 | 설명 |
|---|---|---|
| bind / port | 127.0.0.1 / 8766 | 수신 주소 |
| local_roots | ["/work/wiki/raw/books"] | 대화상자 '장소' 북마크 + 평탄 목록(/api/local)용 검색 루트 |
| fs_roots | ["/work"] | 폴더 탐색 루트이자 PDF 서비스 경계 — 이 안의 .pdf만 열 수 있음 |
| drive_max | 2000 | Drive 목록 최대 건수 |
| drive_cache_ttl | 60 | Drive 목록 캐시 초 |

구축 시점 기준: 로컬 376건 (raw/books), Drive PDF 738건.

## 엔드포인트

| 경로 | 설명 |
|---|---|
| GET / | UI (Explorer형 열기 대화상자 + iframe 뷰어, light/dark 자동) |
| GET /api/fs?path=... | 대화상자 폴더 목록 — 하위 디렉터리 + .pdf만 (ancestors/parent/root·roots/places 포함). fs_roots 밖 403, 없는 폴더 404 |
| GET /api/local | 로컬 PDF 평탄 목록 JSON (레거시 — 현재 UI는 /api/fs 사용) |
| GET /api/drive | Drive PDF 목록 JSON (60초 캐시, `?refresh=1` 강제 갱신) — 레거시 평탄 목록 (현재 UI는 browse 사용) |
| GET /api/drive/browse?folder=... | Drive 폴더 트리 탐색 — 한 폴더의 하위 폴더+PDF만 (폴더별 60초 캐시, `?refresh=1`). 응답: id/name/parent/ancestors(조상 경로 체인)/folders/files. 'root' 쿼리 별칭과 실제 루트 폴더 ID 정규화 |
| GET /api/drive/prepare/<id> | 백그라운드 다운로드 시작 (`?refresh=1` 재다운로드), state 즉시 반환 |
| GET /api/drive/status/<id> | 다운로드 상태 폴링 (cached / downloading+bytes·total / error) |
| GET /pdf/local?path=... | 로컬 PDF 서빙. HTTP Range(206) 지원, `?download=1` 첨부 |
| GET /pdf/drive/<id> | Drive PDF 서빙 (캐시 미스 시 동기 다운로드 — UI는 prepare/status 선사용) |

## UI (2026-12-19 개편: Windows '열기' 대화상자형 폴더 탐색 · Drive 트리 · 뒤로가기)

사용자 요청(첨부 그림: 오래된 Windows 열기 대화상자, "pdf만 필터")으로 탭식 리스트를 탐색기형 대화상자로 재구성:
- **상단**: `열기` 제목 + `PDF 파일 (*.pdf)` + ✕ ｜ `위치:` 드롭다운(현재 폴더의 조상 경로 체인) + `↑`상위 + `홈` ｜ 이름 검색.
- **왼쪽 '장소' 사이드바**: 장소 = fs_roots 홈 + local_roots 북마크(books) ｜ 바로가기 = `내 기기에서 열기…`(네이티브 OS 대화상자, blob 재생·세션 한정), `Google Drive`(폴더 트리), `모든 PDF`(평탄 전체 목록 — 폴더 없는 고아 파일 포함, 레거시 /api/drive), `최근 연 파일`. '모든 PDF'는 2026-12-19 커버리지 조사 후 추가: Drive PDF 738건 중 7건(고아 폴더 체인 3건+부모 없는 파일 4건)은 폴더 트리로 도달 불가 → 평탄 장소로 접근 보장(기본은 트리 탐색 유지).
- **중앙 목록**: 하위 폴더(📁 클릭=이동) + .pdf 파일(📄 클릭=선택, 더블클릭=열기)만 표시. books 안의 `.ocr` OCR 작업 폴더도 그대로 노출됨(탐색기 동작 동일) — 검색어로 좁히기.
- **하단**: `파일 이름:`(선택 반영, readonly) ｜ `파일 형식: PDF 문서 (*.pdf)` + `열기`/`취소`. 상태줄: 폴더/PDF 건수, Drive 모드 전용 `목록 새로고침`(현재 폴더 강제 갱신).
- 모드 3종: fs(기본, 루트=/work부터)/drive/recent — 위치 행은 recent에서만 숨김 (drive도 조상 브레드크럼으로 위치 행 사용). Esc·오버레이·✕·취소로 종료.
- **Drive 폴더 트리 모드(3차 개편)**: Drive 클라이언트와 동일한 내 드라이브 트리 탐색 — `/api/drive/browse`로 현재 폴더의 하위 폴더+PDF만. 위치 드롭다운=조상 체인, ↑=부모, 홈=루트, 검색어는 현재 폴더 안에서만 필터. 대화상자를 다시 열면 마지막 폴더 유지(탐색기 관례).
- **처음 화면 복귀(3차 개편)**: 문서 툴바 `← 처음` 버튼 + 헤더 타이틀 클릭 → 랜딩으로 (진행 중 폴링 중단, 현재 문서 폐기 — 최근 연 파일로 재열기 가능).
- 1차 개편 자산 유지: 랜딩 패널(`파일 열기…`/`내 기기에서 열기…`/최근 연 파일), 문서 툴바(파일 열기·새 탭·다운로드·다시 받기), Drive 백그라운드 다운로드 폴링, localStorage 최근 목록.
- 레이아웃 교훈(1차에서 검증): flex 세로 스크롤 컨테이너에는 `min-height:0` 필수 — 고정 min-height는 저뷰포트에서 하단 행을 컨테이너 밖으로 민다.

## 보안

- 로컬 경로: `resolve()` 후 `fs_roots`(/work) 내 + `.pdf` 확장자일 때만 서비스 → 외 403. `/api/fs` 목록도 동일 경계 — traversal resolve 후 차단, `/etc`·범위 밖 폴더 접근 검증됨(403/404).
- Drive file id: `[A-Za-z0-9_-]{1,128}` 정규식만 허용.
- 게이트 세션 검증은 기존 프록시 계층이 처리 — 앱 자체 인증 없음 (loopback 바인드가 대신하는 구조).

## Google Drive 연동

- 인증: google-workspace 스킬과 동일한 `~/.hermes/google_token.json` OAuth 토큰 공유. 만료 시 자동 refresh 후 같은 파일에 기록 — 별도 인증 절차 불필요.
- 목록 쿼리: `mimeType='application/pdf' and trashed = false`, 이름 오름차순, pageSize 200 페이지네이션. Drive의 int64 필드(size 등)가 문자열로 오는 경우가 있어 int 정규화.
- 다운로드: `get_media` (일반 PDF) 또는 `export_media` (Docs 등 Google 네이티브 파일은 application/pdf로 내보내기). 8MB 청크, `next_chunk(num_retries=3)`. 완료 후 `cache/<id>.pdf` + `cache/<id>.meta.json` (name/size/modifiedTime — 다운로드 시 Content-Disposition에 실제 파일명 사용).
- id별 락으로 중복 다운로드 방지. 목록 API 오류 시 마지막 캐시 목록 서빙.

## 운영

- 재시작: `systemctl --user restart pdfviewer.service` / 확인: `systemctl --user is-active pdfviewer.service` / 로그: `journalctl --user -u pdfviewer.service -n 50`.
- 캐시 정리: `rm /work/pdfviewer/cache/*` — 다음 열람 시 재다운로드 (디스크 안전).
- gate.py 변경 시 stock-dashboard-ops 스킬 절차 준수: 백업 → `ast.parse` 검증 → `systemctl --user restart gate.service`. 게이트 재시작은 모든 기존 세션 로그아웃(재로그인 필요)을 유발함.
- 게이트 실인터프리터: `/work/matweb/.venv/bin/python` — 예전 기록의 `~/anaconda3/bin/python3`는 이제 없음 (2026-12-19 확인).

## 검증 결과 (2026-12-19 구축)

- 로컬: 목록 376건, Range 요청 206 (Content-Range 정확), traversal 2종 403.
- Drive: 목록 738건, 최소 파일(106KB) prepare→downloading→cached 전이, %PDF- 매직바, 한글 파일명 UTF-8 disposition, meta sidecar 확인.
- 게이트: admin 홈 PDF Viewer 버튼 + `open/pdfviewer` 폼 렌더, 게스트 홈 disabled "(관리자 전용)" 렌더, gate.service 재시작 후 active + 1725 수신.
- 2차 개편 검증(2026-12-19): /api/fs — /work 24폴더, books 159폴더+376PDF, /etc 403, 없는 폴더 404, traversal 차단. 서비스 범위 확장 확인(books 외 /work 내 PDF 200, /etc/passwd 시도 403). 브라우저 플로우 전체 통과: /work→wiki 이동→↑→books 장소, 검색·선택·더블클릭 열기, Drive 모드 738건→열기→캐시 재생, 최근 모드, Esc/취소, 랜딩 최근 목록.
- 게이트 경유 실제 사용(로그인→Application→PDF Viewer)은 사용자 확인 대기.
- 3차 개편 검증(2026-12-19): Drive 트리 — 루트 14폴더, AI문서(2 PDF) 열기 재생, work(11 하위폴더) 이동, ↑/홈/루트 검색('work' 1건), 문서→`← 처음`→랜딩, 타이틀 클릭→랜딩 모두 통과. 버그 2건 수정: ① 실제 루트 폴더 ID(`files().get('root')`.id)가 조상 체인에 'My Drive' 별도 단계로 끼던 문제 → 루트 ID 정규화, ② 백그라운드 트리 워크+브라우저 테스트 동시 요청 중 서버 SEGV(core-dump) 1회 → Drive 메타데이터 호출을 RLock(`_drive_api_lock`)으로 직렬화, 재시작 후 재발 없음.
- '뒤로가기' 재보고 조사(2026-12-19): 서빙 HTML에 homeBtn/goHome 존재 확인(GET /는 매 요청 최신 파일 읽기 + no-store), CDP 실파일 업로드(`DOM.setFileInputFiles`)로 기기 파일 플로우 검증 — `← 처음`·타이틀 클릭·Esc 모두 랜딩 복귀 동작. 구버전 탭 잔류를 원인으로 추정해 보강: 헤더에 버전 태그 `v3 · 12-19` 추가(신구버전 판별용), `← 처음` 버튼 accent 강조(#bar #homeBtn — `#bar button` 규칙보다 높은 우선순위 필요), Esc 키가 문서 뷰에서 랜딩 복귀(대화상자 열림 시엔 종전대로 닫기).
- Drive 커버리지 검증(2026-12-19): 트리 워크 600폴더/428 PDF는 워크 한도(600) 미도달분일 뿐 — 부모 체인 프로브 결과 738 PDF 전량이 51개 부모 폴더에 분포, 49/51이 루트 도달 가능. 도달 불가 7건: 고아 폴더 체인 2곳('실습용 Colab 파일' 2건, '강의 교안' 1건 — 부모 체인이 끊긴 폴더) + 부모 없는 파일 4건. `모든 PDF` 평탄 장소 폴백으로 접근 보장(검증: 738행, 고아 파일 'Handbook_Python_Final.pdf' 검색 노출, 클릭→더블클릭 열기→`← 처음` 복귀 통과).

## 관련

- [[gate-gateway-accounts]] — 게이트 계정 체계·홈 메뉴 구조 (Application 메뉴 확장 규칙)
- [[gate-proxy-multisession-fix]] — 게이트 프록시 shared-origin 제약