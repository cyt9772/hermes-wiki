# VS Code code-server와 원격 개발 패턴

## 질문 배경
사용자가 USB로 태블릿에 데이터 전송 → 이후 VS Code의 code-server로 이 PC에 원격 접속하는 프로그램을 만들어 둠. code-server가 VS Code 전용인지 질문.

## 핵심 답변
- **code-server는 VS Code 전용**이다. VS Code 에디터를 서버에서 실행 가능하게 packaging한 오픈소스 프로젝트일 뿐 (https://github.com/coder/code-server).
-이 패턴의 목적은 VS Code의 Remote Development 아키텍처: 로컬은 얇은 클라이언트(UI), 원격은 무거운 백엔드(파일·언어 서버·터미널). 이 프로토콜을 아는 클라이언트는 VS Code 계열(Cursor, Windsurf, VSCodium 포함)뿐.
- 다른 에디터는 각자의 원격 개발 방식으로 같은 패턴을 구현함:
  - JetBrains 계열: **JetBrains Gateway** (https://www.jetbrains.com/gateway/) — 원격 backend + 로컬 thin client, 구조 동일 개념
  - Vim/Neovim/Emacs: SSH / Tramp로 원격 파일 직접 편집
  - Eclipse Theia (https://theia-ide.org/): 서버에 Theia 실행, 브라우저 접속, VS Code 확장 생태계 호환 지향
  - Zed: Remote SSH (실험적)

## 결론 구분
- "code-server" 소프트웨어 자체 → VS Code 전용
- "원격 백엔드 + 로컬 프론트" 아키텍처 패턴 → 모든 주요 에디터가 각 방식 지원

## 출처
- code-server: https://github.com/coder/code-server
- JetBrains Gateway: https://www.jetbrains.com/gateway/
- Eclipse Theia: https://theia-ide.org/