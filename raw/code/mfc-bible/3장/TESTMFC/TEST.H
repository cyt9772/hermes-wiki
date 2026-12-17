 #include <afxwin.h>    // MFC 기본 라이브러리 헤더 파일
 class CMyApp : public CWinApp    // 어플리케이션 클래스
 {
 public:
	virtual BOOL InitInstance(); // 가상 함수 재정의
 };

 class CMyFrame : public CFrameWnd  // 메인 프레임 클래스
 {
 protected:
        // 메시지 핸들러(메시지 처리 함수) 원형 선언
	afx_msg void OnRButtonDown(UINT nFlags, CPoint point); 
	DECLARE_MESSAGE_MAP()   // 메시지 맵 선언
 };
