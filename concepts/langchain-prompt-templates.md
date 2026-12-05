# LangChain Prompt Template 생성자: `from_template` vs `from_messages`

> 2026-11-24 Q&A 저장 (vintech ↔ dev-bot, Mattermost DM)
> 출처: langchain-ai/langchain `libs/core/langchain_core/prompts/` 소스 (chat.py, prompt.py, prompt_values.py) 기준 확인

## 질문

langchain에서 `ChatPromptTemplate.from_messages`와 `PromptTemplate.from_template`의 차이가 무엇인가요?

## 답변

### 먼저 이름 정리

두 메서드는 서로 다른 클래스의 클래스메서드입니다.

- `from_template` → `PromptTemplate.from_template()` (문자열 프롬프트의 생성자)
- `from_messages` → `ChatPromptTemplate.from_messages()` (채팅 프롬프트의 생성자)

### 핵심 차이

| 구분 | `PromptTemplate.from_template()` | `ChatPromptTemplate.from_messages()` |
|---|---|---|
| 속한 클래스 | `PromptTemplate` (문자열 프롬프트) | `ChatPromptTemplate` (메시지 기반) |
| 입력 형태 | 단일 문자열 `"Tell me a joke about {topic}"` | 메시지 리스트 `[("system", "..."), ("human", "...")]` |
| 역할(role) 구분 | system/human/ai 순서 표현 불가 | system, human, ai 등 역할별 구조 보존 |
| `format()` 결과 | `StringPromptValue` (한 덩어리 문자열) | `ChatPromptValue` (메시지 객체 리스트) |
| 타겟 | LLM(일반 텍스트 생성)이나 레거시 코드 | Chat model (GPT-4o, Claude 등) |

### 코드 비교

```python
# 1) PromptTemplate.from_template — 평평한 문자열 하나
from langchain_core.prompts import PromptTemplate
prompt = PromptTemplate.from_template("Tell me a joke about {topic}")
# .format(topic="cat") → StringPromptValue(text="Tell me a joke about cat")

# 2) ChatPromptTemplate.from_messages — 메시지 구조
from langchain_core.prompts import ChatPromptTemplate
prompt = ChatPromptTemplate.from_messages([
    ("system", "You are a helpful assistant."),
    ("human", "Tell me a joke about {topic}"),
])
# .format(topic="cat") → ChatPromptValue(messages=[
#     SystemMessage("You are a helpful assistant."),
#     HumanMessage("Tell me a joke about cat"),
# ])
```

### 실무적 의미

1. **채팅 모델에는 `from_messages`가 정석.** `from_template` 결과를 채팅 모델에 넣으면 `StringPromptValue.to_messages()`가 전체 텍스트를 하나의 HumanMessage로 감싸므로 시스템 프롬프트를 별도로 지정할 수 없다.
2. **상호 변환/중첩 가능.** `from_messages` 리스트 요소로 `SystemMessagePromptTemplate`/`HumanMessagePromptTemplate`을 넣고, 그 안을 `from_template`으로 채울 수 있다:

   ```python
   from langchain_core.prompts import ChatPromptTemplate, SystemMessagePromptTemplate, HumanMessagePromptTemplate
   prompt = ChatPromptTemplate.from_messages([
       SystemMessagePromptTemplate.from_template("You are a {tone} assistant."),
       HumanMessagePromptTemplate.from_template("{question}"),
   ])
   ```
3. **`from_xxx`는 생성자의 설탕일 뿐.** `PromptTemplate(template="...")` == `from_template("...")`, `ChatPromptTemplate(messages=[...])` == `from_messages([...])`. 기능 차이는 없고 가독성용 별칭이다.

### 요약

`from_template`은 "문자열을 템플릿으로" 만드는 낮은 단계 프리미티브이고, `from_messages`은 "역할이 붙은 메시지 리스트를 템플릿으로" 만드는 높은 단계 생성자. 멀티턴/시스템 프롬프트가 필요한 채팅 모델 작업에는 `from_messages`.
