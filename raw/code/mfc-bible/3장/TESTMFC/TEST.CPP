#include "Test.h"
CMyApp theApp; // 어플리케이션 객체(전역 객체). 

BOOL CMyApp::InitInstance()
{
      CMyFrame* pFrame = new CMyFrame;   // 메인 프레임 객체를 생성
      pFrame->Create( NULL , "MFC 윈도우즈 프로그램"); // 메인 프레임 윈도우를 생성한다.
      pFrame->ShowWindow(SW_SHOWMAXIMIZED); // 메인 윈도우를 최대 화면으로 표시
      pFrame->UpdateWindow();   
      m_pMainWnd = pFrame;  // 멤버 변수 m_pMainWnd에 메인 프레임의 객체 포인터 저장 
      return TRUE;
}

  // 메시지 맵 구현
BEGIN_MESSAGE_MAP(CMyFrame, CFrameWnd)
	ON_WM_RBUTTONDOWN()   // WM_RBUTTONDOWN에 대한 메시지 맵 엔트리
END_MESSAGE_MAP()

void CMyFrame::OnRButtonDown(UINT nFlags, CPoint point) // 메시지 핸들러 정의 
{
	MessageBox("MFC 예제 프로그램");  // 메시지 박스 출력
}
