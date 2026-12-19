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
| local_roots | ["/work/wiki/raw/books"] | 로컬 PDF 검색 루트 (하위 디렉터리 재귀, 숨김 디렉터리 제외). 루트 추가 = 여기에 경로 넣고 서비스 재시작 |
| drive_max | 2000 | Drive 목록 최대 건수 |
| drive_cache_ttl | 60 | Drive 목록 캐시 초 |

구축 시점 기준: 로컬 376건 (raw/books), Drive PDF 738건.

## 엔드포인트

| 경로 | 설명 |
|---|---|
| GET / | UI (사이드바 목록·검색, iframe 뷰어, light/dark 자동) |
| GET /api/local | 로컬 PDF 목록 JSON (path/name/rel/size/mtime) |
| GET /api/drive | Drive PDF 목록 JSON (60초 캐시, `?refresh=1` 강제 갱신) |
| GET /api/drive/prepare/<id> | 백그라운드 다운로드 시작 (`?refresh=1` 재다운로드), state 즉시 반환 |
| GET /api/drive/status/<id> | 다운로드 상태 폴링 (cached / downloading+bytes·total / error) |
| GET /pdf/local?path=... | 로컬 PDF 서빙. HTTP Range(206) 지원, `?download=1` 첨부 |
| GET /pdf/drive/<id> | Drive PDF 서빙 (캐시 미스 시 동기 다운로드 — UI는 prepare/status 선사용) |

## UI (2026-12-19 개편: 상시 리스트 → 대화상자 선택)

사용자 피드백("구조파악이 어려워 어떤 파일인지 파악 어렵다")으로 전체 리스트 즉시 노출 방식을 폐기하고 재구성:
- **랜딩 화면**: 중앙 패널만 표시 — `파일 열기…`(대화상자), `내 기기에서 열기…`(`<input type=file>` 네이티브 OS 대화상자 — 클라이언트 기기 PDF를 blob URL로 재생, 세션 한정·미리보기 미저장), `최근 연 파일`(localStorage `pdfviewer.recent`, 최대 8건, 서버 파일만, 지우기 가능).
- **열기 대화상자**: 탭 `로컬 PDF | Google Drive | 최근` + 파일명 검색 + 하단 건수 표시/`목록 새로고침`(Drive 탭, `?refresh=1`). Esc·오버레이 클릭·닫기 버튼으로 종료. 항목 클릭 → 대화상자 닫히고 재생.
- **문서 툴바**: `파일 열기`(대화상자 재호출) · 파일명 · `새 탭` · `다운로드` · Drive 파일 전용 `다시 받기`.
- Drive 파일 클릭 시 먼저 백그라운드 전체 다운로드(진행률 MB/% 표시) 후 완료되면 iframe 재생 — 브라우저 네이티브 PDF 뷰어. 대용량 파일(1GB급 스캔서 포함)은 첫 열람 시 전체 다운로드 대기, 이후 캐시 재사용.
- 레이아웃 교훈: 대화상자 `max-height:82vh` 안에서 리스트가 스크롤되려면 flex 자식에 `min-height:0`이 필요함 (`min-height:220px` 지정 시 키가 낮은 뷰포트에서 푸터가 대화상자 밖으로 밀려냄 — 실제 발생을 측정해 확인 후 수정). 랜딩 패널은 `margin:auto` 중앙정렬 + 오버플로 스크롤.

## 보안

- 로컬 경로: `resolve()` 후 `local_roots` 내 + `.pdf` 확장자일 때만 서비스 → 외 403 (path traversal·임의 파일 차단 검증됨).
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
- 남은 확인: 브라우저 실제 클릭 엔드투엔드 (로그인 → PDF Viewer → PDF 열기)는 사용자 확인 대기.

## 관련

- [[gate-gateway-accounts]] — 게이트 계정 체계·홈 메뉴 구조 (Application 메뉴 확장 규칙)
- [[gate-proxy-multisession-fix]] — 게이트 프록시 shared-origin 제약