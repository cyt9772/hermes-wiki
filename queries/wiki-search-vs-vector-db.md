---
title: Wiki의 검색 방식 vs FAISS/Chroma/Pinecone 등 벡터 저장소
created: 2026-12-05
updated: 2026-12-05
type: query
tags: [ai, rag, database, ai-agent]
sources: [raw/books/llm-ai-agent-7projects.md]
confidence: high
---

# Wiki의 검색 방식 vs FAISS/Chroma/Pinecone 등 벡터 저장소

> 2026-12-05 사용자 질의 1: "wiki에 사용되는 의미 검색 DB와 FAISS, Chroma, Pinecone의 차이점?"
> 2026-12-05 사용자 질의 2: "회사의 FTS5+semantic hybrid 검색 / 답변 생성 시에만 LLM 사용하는 구조와의 차이?"

## 핵심 전제 (우선 확인)

**이 wiki(/work/wiki)에는 벡터(embedding) 데이터베이스가 존재하지 않는다.**
`faiss`·`chroma`·`*.sqlite`·`*.bin` 같은 인덱스 파일이 없고, 임베딩 파이프라인도 없다.
"의미 검색"의 역할은 세 층이 나눠서 맡는다:

1. **`index.md`** — 658개 페이지를 도메인별로 1줄 요약한 인공 카탈로그 (검색의 진입점)
2. **`search_files` (ripgrep 기반)** — 텍스트 완전/정규 표현 일치 검색. 의미 이해는 하지 않음
3. **LLM(에이전트) 자체** — 요약·인덱스·페이지를 읽고 "이 페이지가 질문과 의미상 관련 있는가"를 판단. 즉, 의미 해석은 DB가 아니라 LLM 컨텍스트가 수행

이는 Karpathy의 **LLM Wiki 패턴**으로, RAG(매 쿼리마다 원문 청크를 벡터로 다시 검색)를 의도적으로 피하는 설계다:
지식을 **한 번 컴파일**(요약·교차참조·모순 플래그)해 두고, 쿼리 때 LLM이 컴파일된 지식을 읽는 구조.

## 비교 표

| 구분 | 이 wiki (LLM Wiki) | FAISS | Chroma | Pinecone |
|------|--------------------|-------|--------|----------|
| 성격 | 마크다운 파일 + git 리포 | C++ **라이브러리**(MIT) | 오픈소스 **DB**(Apache 2.0) | **매니지드 SaaS**(상업) |
| 저장 대상 | 사람이 읽는 마크다운 텍스트, 프론트매터, wikilink | 고정차원 수치 벡터 (+외부 ID 매핑) | 벡터 + 문서 + 메타데이터(컬렉션) | 벡터 + 메타데이터(네임스페이스) |
| 검색 원리 | ripgrep 키워드 일치 + LLM 의미 판단 | ANN(IVF/HNSW/양자화) 코사인 유사도 | HNSW ANN + 메타데이터 필터 | PGA(FreshDiskANS 계열) 그래프 ANN, 하이브리드 검색 내장 |
| 의미 이해 | LLM이 전담 (DB는 무지) | 없음 (수치 연산만) | 없음 (유사도 점수만) | 없음 (유사도 점수만) |
| 업데이트 | 마크다운 편집 + git 커밋. 재임베딩 불필요 | 인덱스 재구축/저장-불러오기 수작업 | 자동 영속화 | 쓰기 즉시 검색 가능(초 단위 freshness) |
| 규모 | 수백~수천 페이지 (병목 = LLM 컨텍스트) | 수백만~수십억 벡터 (GPU 가능) | 수십만~수백만 (싱글노드) | 수십억 (수평 확장) |
| 운영 | 서버/API 없음, git push로 동기화·백업 | 영속화·샤딩·복구 전부 앱 담당 | 임베디드/셀프호스트 | 벤더가 운영 (RBAC, 네임스페이스, 비용 ~$50/월~) |
| 감사/추적 | git 히스토리, 출처 마커(`^[raw/...]`), confidence·contested 플래그 | 없음 (외부 시스템 필요) | 없음 (메타데이터만) | 없음 (서버 로그) |
| 출처 표기 | 페이지 번호 + raw 파일까지 추적 | 벡터 ID만 | 메타데이터로 가능 | 메타데이터로 가능 |

## 각 벡터 저장소의 위치 (위계 차이)

비유하자면 **엔진(FAISS) / 자가 유지보수 자동차(Chroma) / 택시 서비스(Pinecone)**:

- **FAISS** — Meta의 C++/Python 라이브러리. "벡터 수학"만 해주고, 메타데이터 필터·영속화·가동성·멀티유저는 전부 응용이 담당. 속도와 제어력이 최우선이면 이 선택. (GitHub: facebookresearch/faiss, MIT)
- **Chroma** — `pip install`로 임베디드 구동, 컬렉션·메타데이터 필터·자동 영속화를 갖춘 경량 DB. 프로토타입→셀프호스트 경로에 적합. HNSW 인덱스 사용.
- **Pinecone** — API로 접근하는 완전 매니지드 서비스. 인덱싱·스케일링·보안(RBAC, 네임스페이스)까지 벤더가 담당, 대가는 비용과 종속성.

## 이 wiki 방식이 유리한 점 / 열위인 점

**유리**
- **추적 가능성**: 모든 페이지가 git 커밋·출처 마커·confidence 플래그로 감사 가능. RAG는 "왜 이 청크가 나왔는가"를 설명 못 함
- **합성된 지식**: 교차참조·모순 플래그가 컴파일 단계에서 이미 되어 있어, 매 쿼리 재발견(RAG) 비용이 없음
- **영역 제한·완전 일치**: "PE 12배 이하 + 배당수익 + KOSPI" 같은 구조적 조건은 태그/frontmatter로 결정적으로 필터링 가능. 유사도 점수는 이걸 못 해냄
- **인프라 0**: 서버·API 키·비용 없음. 오프라인 동작, git이 곧 백업

**열위**
- **규모**: 수십만 문서 이상이면 LLM이 index.md + 페이지를 직접 읽는 방식의 병목이先到. (이 wiki는 658페이지라 안전지대)
- **어휘 격차**: 사용자가 정확한 태그/용어를 모르면 ripgrep이 못 찾고, LLM 판단에 전적으로 의존
- **fuzzy 질의**: "대략 비슷한 내용"을 top-k로 넓게 뽑는 것은 벡터 ANN이 구조적으로 유리

## 결론

"의미 검색 DB의 차이"가 아니라 **검색 자체를 LLM 컨텍스트로 대체하는 설계**의 차이.
FAISS/Chroma/Pinecone은 "많고, 빠르고, 대용량"을 위한 벡터 ANN 인프라이며,
이 wiki는 "적고, 깊고, 감사 가능"을 위한 컴파일된 마크다운 + LLM 판단.
양쪽은 대체재라기보다 **규모와 추적 가능성 축에서 반대쪽**에 있는 도구.
(예: 1만 페이지를 넘는 시점에 `search_files`+index 체인이 느려지면, 그 **위에** Chroma 같은 인덱스를 얹는 하이브리드가 현실적 경로)

## 회사 llm-wiki (FTS5 + semantic hybrid)와의 차이

회사 구축물은 **검색(리트리벌) 단계에 LLM을 쓰지 않고**, `FTS5(키워드/BM25) + 의미검색(embedding)` 을
DB가 실행한 뒤 **RRF(Reciprocal Rank Fusion)** 로 top-k를 병합, LLM은 그 결과를 받아 **답변 작성만** 하는 구조.
현재(개인) wiki는 **검색 판단+작성 둘 다 LLM**이 수행. 즉 "검색은 DB, 작성은 LLM"(회사) vs "검색+작성 다 LLM"(현재).

| 단계 | 회사 (FTS5+semantic) | 현재 (개인 LLM-Wiki) |
|------|----------------------|----------------------|
| 인덱스 | SQLite FTS5(어휘) + embedding 벡터 | 없음 (마크다운 + git) |
| 검색 실행 | SQL `MATCH`(BM25) + KNN, **RRF** 병합 | `search_files`(ripgrep) + `index.md` |
| 관련성 판단 | BM25 점수 + 코사인 → **수치적 랭킹** | **LLM 문맥 판단** (점수 없음) |
| 어휘 격차 | 의미검색 커버 | **LLM 판단에만 의존** (가장 큰 약점) |
| 정밀어 | FTS5 강세 (정확 토큰 일치) | ripgrep이 유사 토큰 일치 |
| LLM 호출 | **답변 시 1회** | **검색 + 답변 2회** |
| 규모 | DB 인덱스, 수십만~수천만 문서 | LLM 직접 읽기, 수백~수천 페이지 |
| 추종 | embedding 교체 시 **재임베딩** | 텍스트만, **재임베딩 불필요** |
| 추적 | 청크 단위 → 출처 연결 어려움 | 페이지 단위 → **git·출처 마커 추적 용이** |

**회사가 유리**: 어휘 격차/fuzzy 질의, 규모 scale, 검색 재생성(결정적 top-k), 검색 단계 LLM 비용 0.
**현재가 유리**: 추적·감사(출처 마커·confidence), 구조적 hard filter(태그 조합), 합성 지식(컴파일 완료), 인프라 0.

**결론**: 둘은 "검색을 수치 인덱스로 자동화할 것인가, LLM 판단에 맡길 것인가"의 갈림길.
현실적 통합 = 현재 wiki에 FTS5+semantic 인덱스를 **검색 진입점**으로 얹고, **합성·작성은 LLM이 마크다운 페이지 단위로** 수행하는 하이브리드 — 어휘격차/규모의 장점을 얻고 페이지 단위 추적성은 유지.

## 검색 성능/속도 관점: 어떤 방법이 좋은가 (질문 3)

실측(2026-12-05, 이 세션): `rg -l "배당" --type md .` = **0.01s** (md 1,044개).
→ **이 규모에선 매칭 자체가 병목 아님.** 속도 차이는 "어디서 몇 번 호출하느냐"에서 나옴.

| 방법 | 한 쿼리 지연 | 비고 |
|------|-------------|------|
| ripgrep(현재) | **~0.01s (실측)** | in-process, 인프라 0 |
| FTS5 | 서브-ms | SQLite in-process, BM25 |
| 로컬 vector(sqlite-vec/Chroma/FAISS) | +수십 ms | 매 쿼리 임베딩 1회 |
| Pinecone | +50~200ms(추정) | 네트워크 왕복 + 임베딩 |

- **속도**: 더 빠른 매처가 아니라 "LLM이 몇 번 읽느냐"가 체감 속도 결정.
- **성능(품질)**: 어휘격차는 `FTS5+semantic`≫키워드; 정밀어/구조필터는 태그필터≫유사도; 추적은 페이지≫청크.

**최적점(현재 규모)**: **FTS5 hybrid** — 속도는 ripgrep급, 성능은 어휘격차 커버(RRF), 추적은 페이지 단위 유지, 재임베딩 1회.
**Pinecone/클라우드**: 수만 문서 이상 or 멀티-앱/멀티-사용자 공유 시에만 의미; 이 코퍼스엔 네트워크 왕복만 추가 = 손익불량.

## 출처

- Karpathy LLM Wiki 원문: https://gist.github.com/karpathy/442a6bf555914893e9891c11519de94f
- FAISS (Meta, MIT, C++/Python): https://github.com/facebookresearch/faiss
- Chroma 공식 문서 (HNSW, 컬렉션): https://docs.trychroma.com
- Pinecone 공식 문서 (PGA, 네임스페이스): https://docs.pinecone.io
- FAISS/Chroma/Pinecone 비교 (2026-11): https://vfuturemedia.com/ai/faiss-vs-chroma-vs-pinecone/
- SQLite FTS5 공식 (BM25, rank): https://www.sqlite.org/fts5.html
- FTS5+vector hybrid (RRF, sqlite-vec): https://alexgarcia.xyz/blog/2024/sqlite-vec-hybrid-search/index.html
- Simon Willison, hybrid FTS+vector: https://simonwillison.net/2024/Oct/4/hybrid-full-text-search-and-vector-search-with-sqlite/
- Hermes `search_files` 도구 (ripgrep 기반) — 이 세션 도구 스키마
- 이 wiki의 구성: `/work/wiki/SCHEMA.md`, `/work/wiki/index.md` (2026-12-05 기준 658페이지)
