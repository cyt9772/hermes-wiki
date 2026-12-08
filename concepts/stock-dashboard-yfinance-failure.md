# Stock dashboard update 실패 = yfinance 소스만 죽은 이유 (2026-12-08)

## 질문
> stock dashboard update 실패는 yahoo finance 연결 실패인가요?

## 답: 맞습니다. 단 "네트워크 연결 실패"가 아니라 "yfinance 미설치"였습니다.

`/api/update` 결과에서 실패가 **yahoo finance 경유 12개 컬럼에集全중, FRED/국채금리는 정상**이라는
분포가 핵심 단서였습니다. 이 스플릿은 네트워크 장애가 아니라 **yfinance import 경로가 깨진 것**
(패키지 미설치)을 의미합니다.

### 근본 원인
- anaconda env `stock` 환경이 삭제된 뒤(2026-12-06~07 certifi 회귀 사건과 동일 뿌리), 서버가
  데드 바이너리 PID 30349 위에서 계속 돌고 있었음.
- 2026-12-07에 `/work/dashboard/.venv` (python 3.14)를 만들어 cron 라인을移行했지만,
  **systemd unit(`stock-dashboard.service`)의 ExecStart는 anaconda 경로를 그대로 가리키고 있었음.**
- venv에는 numpy/pandas만 설치돼 있었고 yfinance·pandas-datareader·requests 및 의존성이 없었음.

### 수정 절차 (재현 가능)
1. `.venv`에 패키지 오프라인 설치:
   `pip download <pkgs> --no-deps -d /tmp/pkgtest` → `pip install --no-index --find-links /tmp/pkgtest --no-deps`
   필요한 패키지: yfinance pandas-datareader requests beautifulsoup4 soupsieve lxml frozendict
   multitasking peewee platformdirs urllib3 idna charset-normalizer certifi curl_cffi websockets
   protobuf exchange-calendars toolz pandas-market-calendars korean-lunar-calendar holidays pyluach
2. unit 파일 ExecStart를 `/work/dashboard/.venv/bin/python server.py`로 수정, `daemon-reload` + restart.
3. 검증: `GET /api/update`로 현재 토큰 확보(재시작마다 토큰 로테이션) → `POST /api/update` → 폴링.

### 검증 결과
`errors: []`, last_date 2026-12-07, rows 3000, added 1, pending 0 — 12개 컬럼 모두 복구.

### 교훈
- "yahoo만 죽고 FRED는 산다" = yfinance import 실패 시그니처. 네트워크 의심 전에 venv 패키지부터 확인.
- journalctl에는 "갱신 실패" 한 줄뿐 — 실제 traceback은
  `cd /work/dashboard && .venv/bin/python -c "import update_data; update_data.run_update(report=print)"`로 재현.

관련 페이지: [gate-cloud-browser-http2-error](), 인덱스: [index]()