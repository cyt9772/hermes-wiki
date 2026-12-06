---
title: 올라마·오픈소스 LLM AI 에이전트 개발 입문 — 책 읽기 드릴이력
created: 2026-12-02
updated: 2026-12-02
type: concept
tags: [book, ai, llm, ai-agent, drill-log]
source_book: "ai-agent-dev-ollama"
sources: [raw/books/ai-agent-dev-ollama.md]
confidence: high
---

# 올라마·오픈소스 LLM AI 에이전트 개발 입문 — 책 읽기 드릴이력

> 책: "올라마·오픈소스 LLM을 활용한 인공지능 에이전트 개발 입문" (서영배·김병규·임재봉, 위키북스 2026)
> 원문: `/work/wiki/raw/books/ai-agent-dev-ollama.md` (pdftotext -layout, 16025행)
> entity: `[[ai-agent-dev-ollama]]`

## 학습 진행 상태

| 항목 | 상태 |
|------|------|
| Ch.1 대규모 언어 모델과 AI 에이전트 | ✅ 1.3.4 최신 LLM 구조 확인 (MoE·Sparse Attention·CoT, 19–21p) |
| Ch.2–11 (올라마·랭체인·RAG·에이전트·MCP·프로젝트) | ⏳ 진행 안 됨 |

## Q&A 이력

### 2026-12-02

| # | 질문 | 핵심 답변 | 책 위치 |
|---|------|-----------|---------|
| 1 | Sparse Attention(희소 어텐션) 개념 설명 | 일반 트랜스포머는 모든 토큰이 서로를 참조해 문맥이 길어지면 연산량이 기하급수 증가 → 어텐션 연결을 **부분적으로만** 쓰는 기법. 최신 모델은 **국소적 어텐션(예: 1024 토큰만 보는 지역 층) + 글로벌 어텐션(전체 보는 층)의 하이브리드** 조합. 예시 Gemma 3: 128k 토큰 문서 처리 가능, 전체를 보는 층 사이사이에 지역 어텐션 층 삽입으로 메모리·연산량 절감하면서도 앞뒤 문맥 유지 | Ch.1 1.3.4 최신 LLM 구조, 19–20p (1605–1620행) |

### 2026-12-06

| # | 질문 | 핵심 답변 | 책 위치 |
|---|------|-----------|---------|
| 2 | Qwen4 35B(A3B) 모델이 현재 시스템(RTX 5090 32GB)에서 돌 수 있는지 | Qwen4-35B-A3B는 MoE 구조: 총 35B 매개변수 중 활성 3B(A3B)로, 책 1.3.4의 MoE 예시(총 매개변수 vs 활성 매개변수)의 실제 사례. 올라마 기본(36GB, NVFP4)은 32GB GPU 단독 초과 → GPU+CPU 혼합 가동 가능(RAM 47GB 가용). 더 낮은 양자화(Q4 등, 가중치 4GB 수준)는 GPU 단독 적합. `ollama pull qwen4` 지원됨(라이브러리 등재, Hermes 앱 인텔리전스 표시). 정밀도별 변주: -bf16 / -gguf-bf16 / -mlx-bf16 / -nvfp4 | Ch.1 1.3.4 MoE, 20p (1620행) |

### 2026-12-07

| # | 질문 | 핵심 답변 | 책 위치 |
|---|------|-----------|---------|
| 3 | qwen4:latest vs qwen4:35b-a3b 차이 | 현재 시점엔 **동일 모델**: 올라마 페이지 두 태그 모두 동일 blob(8669a5d169d3, 36GB, Qwen4MoeForConditionalGeneration). `:latest`는 라이브러리 기본 권장 모델을 가리키는 **부동 alias(지칭만 바뀜, 모델은 고정 태그를 지향)**, `:35b-a3b`는 크기를 명시한 **고정 태그** — 앞으로 다른 크기(예: 더 큰/작은 Qwen4)가 나오면 latest가 바뀌지만 35b-a3b는 이 모델에 고정. 같은 계열에 -bf16, -gguf-bf16, -mlx-bf16, -nvfp4 태그가 있어 정밀도별 변주가 존재. 참고: 올라마 기본(latest)은 36GB NVFP4 빌드로, 32GB GPU 단독으론 초과 → GPU+CPU 혼합 가동(전일 Q4 4GB 논쟁과는 별개의 변주) | n/a (ollama.com/library/qwen4, 2026-12-06 접근) |

## 학습 패턴 노트

- **다음 학습 지점**: 같은 섹션의 MoE(전문가 혼합 구조, DeepSeek-R1 6710억→370억 활성화 / Qwen3 2350억→220억)와 CoT(생각의 사슬) — 20–21p. Ch.2 올라마 개발 환경 설정.
- 2026-12-06 Qwen4-35B-A3B 질문으로 MoE 개념(총/활성 매개변수) 실사례 연결 확인 — 다음 학습 지점의 MoE 파트 실질적으로 처리.

## See also
- [[ai-agent-dev-ollama]] — 책 엔티티
- [[harness-engineering-drill]] — 다른 책의 드릴 로그 (같은 형식)
