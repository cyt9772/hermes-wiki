# improving-llm-domain-knowledge (LLM 도메인 지식 보강 방법)

날짜: 2026-12-07 | 출처: Mattermost 대화 (vintech 질문: "llm 모델이 matlab에 대해서는 학습이 잘 되어 있지 않은 것 같습니다. 따로 학습을 더 추가하는 방법이 있나요?")

## 결론

모델 가중치 재학습(fine-tuning)보다 **컨텍스트 지식 주입**이 현실적. LLM이 특정 도메인(MATLAB 등)을 약하다고 느껴지는 주원인은 모델이 아니라 세션 컨텍스트에 도메인 규격(문법, 관례, 함정)이 없는 것.

## 방법 (난이도 순)

1. **위키/스킬 지식 축적** — `/work/wiki/concepts/`에 도메인 개념 페이지 생성, raw/books에 OCR 교재 적재, 스킬(예: matlab-engine-dev)에 함정+검증 절차 기록. 매 세션 로드/검색되어 반복 실수를 제거.
2. **Few-shot 예시 + 실행 검증 루프** — 도메인 규격 예시를 컨텍스트에 포함하고, 호환 엔진(matweb)으로 실행 검증 후 보고. 검증 없는 출력은 신뢰 금지.
3. **파인튜닝** — API 모델은 보통 불가, 로컬 모델도 비용 큼. 1·2번으로 커버 안 되는 잔여 격차는 대개 RAG(문서 검색)로 더 잘 해결.

## MathWorks 문서 접근성 (2026-12-07 확인)

- kr.mathworks.com/help/matlab/referencelist.html: headless 브라우저는 봇 감지로 "Access Denied"; web_extract(텍스트 추출)는 성공.
- 대응: 특정 함수 문서 페이지는 web_extract로 선별 추출 → wiki 미러링. 전체 참조 목록 전량 미러링은 비현실적.

## 출처

- Hermes 스킬 메커니즘: skills는 task-relevant 시 자동 로드됨 (로컬 Hermes 문서: https://hermes-agent.nousresearch.com/docs)
- 이 프로젝트 위키: /work/wiki (git@github.com:cyt9772/hermes-wiki.git, branch main)