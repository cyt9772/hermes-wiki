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

## 학습 패턴 노트

- **다음 학습 지점**: 같은 섹션의 MoE(전문가 혼합 구조, DeepSeek-R1 6710억→370억 활성화 / Qwen3 2350억→220억)와 CoT(생각의 사슬) — 20–21p. Ch.2 올라마 개발 환경 설정.

## See also
- [[ai-agent-dev-ollama]] — 책 엔티티
- [[harness-engineering-drill]] — 다른 책의 드릴 로그 (같은 형식)
