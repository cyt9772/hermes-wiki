# LangGraph 기본 코드 연습 (2026-12-13)

사용자가 작성한 LangGraph 최소 챗봇 예제(StateGraph + chatbot 노드 1개 + START/END + stream 루프)를 기반으로
10문제 연습 세트를 진행하고, 한 문제씩 제시 후 답 확인하는 방식으로 진행 중.

Source: 사용자 코드 세션 (/work/wiki/raw 또는 세션 로그 참조)

## 연습 세트 (요약)
1. State의 역할과 `Annotated[list, add_messages]` 리듀서 (append vs 덮어쓰기)
2. 노드 반환 dict의 키 = state 필드, 없는 키 반환 시 InvalidUpdateError
3. `xray=True`의 의미 (서브그래프 펼침)
4. stream 이벤트 구조 (values vs updates 모드)
5. 대화 히스토리 유지 조건 (매 호출 마다 state에 user 1개만 들어감 → checkpointer(MemorySaver)+thread_id 필요)
6. 노드 추가: START → summarize → chatbot → END
7. 조건부 엣지 `add_conditional_edges`
8. compile()의 위치와 동결
9. 상태 변화 추적 표 작성
10. input_length 필드 + 조건부 분기 종합 문제

## 공식 문서 출처
- LangGraph Graph API: https://langchain-ai.github.io/langgraph/reference/graphs/
- add_messages: https://langchain-ai.github.io/langgraph/reference/graphs/#langgraph.graph.message.add_messages
- Streaming: https://langchain-ai.github.io/langgraph/how-tos/streaming/
- Persistence (checkpointer): https://langchain-ai.github.io/langgraph/concepts/persistence/