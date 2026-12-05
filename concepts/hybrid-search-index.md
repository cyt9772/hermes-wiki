---
title: "hybrid 검색 인덱스 (FTS5 + 의미검색, 완전 로컬)"
type: tooling
created: 2026-12-05
updated: 2026-12-05
tags: [search, fts5, semantic, sqlite, rrf, tooling]
---

# hybrid 검색 인덱스 (FTS5 + 의미검색, 완전 로컬)

이 wiki의 지식 페이지(663개)를 **SQLite FTS5(키워드/BM25) + 의미검색(로컬 임베딩)** 이중 인덱스로
검색하게 하는 시스템. 기존 방식(ripgrep + LLM 판단)을 **대체**하는 것이 아니라 **검색 진입점**으로
추가하는 것. 작성·합성은 여전히 마크다운 페이지 단위 LLM.

## 구성

```
build_index.py  →  search/wiki_hybrid.sqlite
                  ├─ chunks      (cid, page, idx, len, content_hash, text 원문)
                  ├─ chunks_fts  (FTS5, cid + bigram 인덱스)
                  └─ chunks_vec  (cid + 1024차원 임베딩, qwen3-embedding:0.6b, Ollama)

query.py  →  FTS5(BM25) ∪ KNN(코사인) → RRF(k=60) 병합 → top-k 청크 + 페이지 출처
```

- 대상 디렉터리: `entities/ concepts/ queries/ comparisons/`
  (raw/ OCR 원문·index.md·log.md·SCHEMA.md 는 인용 대상이라 제외)
- 청크: 600자/청크, 80자 오버랩 → 2374 청크
- 임베딩: **완전 로컬** (Ollama 127.0.0.1:11434, 외부 API 0)
  - **GPU/CPU 분리 전략** (2026-12-05): 색인은 `qwen3-embedding:8b`(GPU, 일회성),
    질의는 `qwen3-embedding:8b-cpu`(CPU, `num_gpu 0`) — GPU VRAM ~9GB를 LLM KV cache에 회수
  - GPU/CPU 벡터 검증: cos 0.9982~0.9992, max|diff| 7.9e-03 → 동일 공간으로 혼용 가능
- 빌드 시간: 8b ~62초 / 0.6b ~18초 (16병렬, 32코어)

## 한국어 FTS5: 음절 bigram

**핵심 결정.** FTS5 기본 토크나이저는 한국어(CJK)를 띄어쓰기로만 자른다 → "배당수익률"이
단일 토큰이 되어 "배당" 검색이 실패. trigram도 2자어(배당·환율)를 못 잡는다.

해결: `bigrams()` — CJK 연속 문자를 **2음절 bigram**으로 분해해 인덱싱 (1음절 제외, 라틴/숫자는
단어 단위 소문자). 쿼리도 동일 규칙으로 분해 후 bigram **OR** + BM25가 실질 관련도를 판별.

| query | bigram | 결과 |
|---|---|---|
| 배당 | 배당 | ✓ 정확히 1건 |
| 수익률 | 수익, 익률 | ✓ (두 단어 중 하나만 매칭 → BM25 정렬) |
| KOSPI | kospi | ✓ |

→ 2자어·복합어·한자어 모두 매칭 확인. "배당성향과 고배당 함정" → 배당성향(payout-ratio)·
고배당 함정(dividend-growth) 정위치.

## 사용법

```bash
cd /work/wiki
# 검색 (기본 hybrid = FTS5 + 의미 + RRF)
python3 search/query.py "KOSPI 배당수익률이 12배 이하인 종목"
python3 search/query.py "AI 에이전트와 RAG" --mode hybrid --k 5

# 개별 모드
python3 search/query.py "환율" --mode fts        # 키워드만
python3 search/query.py "온난화" --mode semantic # 의미만
python3 search/query.py "배당" --json            # JSON 출력

# 인덱스 재빌드 (변경분만: content_hash 기반) — GPU 모델 사용
python3 search/build_index.py
EMBED_MODEL=qwen3-embedding:0.6b python3 search/build_index.py   # 모델 교체 시 (전체 재임베딩)
# 검색(질문)은 query.py가 CPU 모델로 임베딩 — 별도 설정 불필요
```

## 속도/성능 (측정)

| 항목 | 값 |
|---|---|
| FTS5 쿼리 | ~0.01s (in-process) |
| 의미 쿼리 (임베딩+코사인) | ~0.3s (CPU 8b 임베딩 ~150ms/문장 포함) |
| hybrid 1 쿼리 총 | ~0.48s (CPU 쿼리, GPU 무관) |
| 인덱스 빌드 | ~62초 / 2374 청크 (GPU 8b, 16병렬) |

→ 기존 ripgrep(0.01s)와 **동일 속도급** + 어휘격차 커버. "더 빠른 매처"가 아니라
"어휘격차만 메우되 추적성은 유지"가 목표.

## 한계 / 주의

- **청크 단위** 결과: LLM-Wiki 마크다운의 **페이지 단위 추적성**은 `page` 컬럼으로 유지하나,
  청크 경계로 문맥이 끊길 수 있음 → 청크 600자+오버랩 80자로 완화.
- **임베딩 모델 의존**: 모델 변경 시 `EMBED_MODEL=... build_index.py`로 전체 재임베딩 (수 분 내).
- **동시 임베딩**: Ollama는 요청 1개에 배치 처리 → PAR=16으로 800ms/청크 (32코어).
- **1음절 한자어** (예: '수', '금' 단독)는 bigram에서 제거 → '수익'처럼 2자 이상이 필요.
  단독 1음절 검색은 의미검색(semantic)이 커버.
- **영문 색인**: bigram은 CJK 전용. 라틴/숫자는 단어 단위 소문자로 FTS5 기본 토크나이저에 넘겨
  영어는 그대로 색인 (대소문자 구분 없음). `dividend yield`·`RAG` 등 실측 확인.
  영어 변형(dividends, investment 등)은 FTS 정확 매칭으로 못 잡지만, **의미검색(qwen3-embedding
  다국어)이 어휘격차로 커버** — 한영 혼용은 RRF가 병합. lemmatization 불필요.
- **8b의 질적 이점**: 0.6b 대비 차원 1024→4096, 영/한/혼합 문장의 의미 유사도 상향
  (실측: "dividend yield trap" ↔ payout-ratio cos 0.577→0.589,
  "KOSPI dividend yield" 혼용 쿼리에서 vec 0.547으로 한영 모두 잡음).

## 출처

- SQLite FTS5 (BM25/rank): https://www.sqlite.org/fts5.html
- FTS5 + vector hybrid, RRF: https://alexgarcia.xyz/blog/2024/sqlite-vec-hybrid-search/index.html
- Simon Willison, hybrid FTS+vector (SQLite): https://simonwillison.net/2024/Oct/4/hybrid-full-text-search-and-vector-search-with-sqlite/
- Ollama embeddings: https://github.com/ollama/ollama/blob/main/docs/api.md
