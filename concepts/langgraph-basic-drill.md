# LangGraph 기본 코드 드릴 (10문제) — 완료

드릴 진행: 2026-12-13. base 코드 = StateGraph + chatbot 노드 1개 + START/END + graph.stream() 루프.
진행 방식: 한 문제씩 제시 → 사용자 답변 → 정답 확인. 모든 정답은 langgraph 1.3.3 + stub LLM으로 실제 실행 검증.

## 문제별 결과
| # | 주제 | 결과 |
|---|---|---|
| 1 | State의 역할, add_messages 리듀서 | 부분 정답 |
| 2 | 노드 반환 dict 키 (State에 없는 키 → InvalidUpdateError) | 정답 |
| 3 | START/END virtual node, 엣지 누락 시 ValueError | 부분 정답 |
| 4 | compile() 위치·필요성 (StateGraph엔 stream() 없음) | 부분 정답 |
| 5 | stream 기본 모드 = updates (이벤트 1회), values는 2회 | 부분 정답 |
| 6 | 대화 히스토리: checkpointer 필요 (MemorySaver + thread_id) | 오답 → 학습 |
| 7 | add_node(이름, 함수), 엣지 방향·누락 | 부분 정답 |
| 8 | add_conditional_edges(출발, 라우터), END 반환 | 정답 확인 |
| 9 | event(updates)에는 갱신분만, 최종 state에는 전체 | 거의 정답 |
| 10 | State 필드 추가 + 조건 분기 종합 | 정답 확인 |

## 학습자 강점
- State 필드/키 규칙, 엣지 방향, 조건부 분기 로직은 정확히 이해.

## 보강 포인트
1. add_messages 리듀서: 기본 리듀서는 교체(replace), add_messages는 append.
   - chatbot이 [AIMessage]만 반환하면 기본 리듀서에서는 Human 메시지가 사라짐.
2. event(updates 모드) vs state 전체 구분:
   - updates 이벤트에는 노드가 갱신한 분만 보임. 최종 state에는 Human+AI 전체가 모임.
   - values 모드에서는 매 스텝마다 state 전체 스냅샷이 옴.
3. checkpointer 미사용 시 매 stream() 호출은 독립 실행 — 히스토리 자동 유지 안 됨.
4. add_node 인자 순서: (이름, 함수). 뒤바뀜도 이름 추정으로 동작하지만 의존적이라 비권장.
5. START에서 분기할 때 기존 START→chatbot 엣지는 제거해야 병렬 실행 방지.

## 검증 스크립트 (scratch)
/home/yutae/.hermes/profiles/dev-bot/cache/scratch/q7_check.py, q8_check.py, q9_check.py, q10_check.py
check_cjk.py — 중국어 문자 스캔 유틸 (CJK range [\u4e00-\u9fff])

## 공식 문서 출처
- LangGraph Graph API: https://langchain-ai.github.io/langgraph/reference/graphs/
- add_messages: https://langchain-ai.github.io/langgraph/reference/graphs/#langgraph.graph.message.add_messages
- Streaming: https://langchain-ai.github.io/langgraph/how-tos/streaming/
- Persistence (checkpointer): https://langchain-ai.github.io/langgraph/concepts/persistence/
