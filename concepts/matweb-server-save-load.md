# MATLAB Web 저장 기능 (서버 저장 + 다운로드)

## 날짜: 2026-12-07

## 요구사항
- 저장 기능: 서버(192.168.0.3)에 저장/불러오기
- tablet용 다운로드 버튼: 파일 메뉴에 추가

## 수정 내용 (app.py)

### 서버 저장 기능
1. `SAVE_DIR = Path('/work/matweb/saves')` — 서버 저장 디렉토리
2. API 엔드포인트 추가:
   - `GET /api/list-saves` — 저장된 파일 목록
   - `POST /api/save` — 서버에 저장
   - `POST /api/load` — 서버에서 불러오기
   - `POST /api/delete-save` — 서버 파일 삭제
3. `_sanitize_name()` — 파일 이름 sanitization (영숫자, _, -, .만 허용)

### UI 변경
- 파일 메뉴에 버튼 추가:
  - ☁ 서버에 저장
  - 📥 서버에서 불러오기
- JavaScript: `serversave`, `serverload` 버튼 이벤트 리스너 추가
- `loadServerFiles()` — 서버 저장 파일 목록 로드

## 검증
```bash
# 저장 테스트
curl -X POST /api/save -d '{"name":"test","code":"A=[1 2;3 4]"}'
# → {"ok": true, "path": "/work/matweb/saves/test.m"}

# 목록 확인
curl /api/list-saves
# → {"saves": [{"name": "test", "size": 32, "mtime": "..."}]}

# 불러오기
curl -X POST /api/load -d '{"name":"test"}'
# → {"ok": true, "code": "A=[1 2;3 4]"}

# 삭제
curl -X POST /api/delete-save -d '{"name":"test"}'
# → {"ok": true}
```

## 파일 위치
- 서버 저장: `/work/matweb/saves/*.m`
- 다운로드: 브라우저 로컬 (기존 💾 저장 버튼)

## 관련 문서
- [[matweb-variables-value-display]]