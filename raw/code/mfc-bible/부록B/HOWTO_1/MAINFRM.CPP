// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "HowTo_1.h"

#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMainFrame

IMPLEMENT_DYNCREATE(CMainFrame, CFrameWnd)

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
	//{{AFX_MSG_MAP(CMainFrame)
	ON_WM_CREATE()
	ON_WM_CLOSE()
	ON_COMMAND(ID_FULLSCREEN, OnFullscreen)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

static UINT indicators[] =
{
	ID_SEPARATOR,           // status line indicator
	ID_INDICATOR_CAPS,
	ID_INDICATOR_NUM,
	ID_INDICATOR_SCRL,
};

/////////////////////////////////////////////////////////////////////////////
// CMainFrame construction/destruction

CMainFrame::CMainFrame()
{
	m_bIsFullScreen	= FALSE;
}

CMainFrame::~CMainFrame()
{
}

int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
	if (CFrameWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	if (!m_wndToolBar.CreateEx(this, TBSTYLE_FLAT, WS_CHILD | WS_VISIBLE | CBRS_TOP
		| CBRS_GRIPPER | CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC) ||
		!m_wndToolBar.LoadToolBar(IDR_MAINFRAME))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;      // fail to create
	}

	if (!m_wndStatusBar.Create(this) ||
		!m_wndStatusBar.SetIndicators(indicators,
		  sizeof(indicators)/sizeof(UINT)))
	{
		TRACE0("Failed to create status bar\n");
		return -1;      // fail to create
	}

	// TODO: Delete these three lines if you don't want the toolbar to
	//  be dockable
	m_wndToolBar.EnableDocking(CBRS_ALIGN_ANY);
	EnableDocking(CBRS_ALIGN_ANY);
	DockControlBar(&m_wndToolBar);
	
	LoadBarState("툴바 위치");
	return 0;
}

BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs)
{
	if( !CFrameWnd::PreCreateWindow(cs) )
		return FALSE;
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return TRUE;
}

/////////////////////////////////////////////////////////////////////////////
// CMainFrame diagnostics

#ifdef _DEBUG
void CMainFrame::AssertValid() const
{
	CFrameWnd::AssertValid();
}

void CMainFrame::Dump(CDumpContext& dc) const
{
	CFrameWnd::Dump(dc);
}

#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMainFrame message handlers


void CMainFrame::OnClose() 
{
	SaveBarState("툴바 위치");	
	CFrameWnd::OnClose();
}

void CMainFrame::OnFullscreen() 
{
	if (m_bIsFullScreen) // 풀 스크린 모드가 아닌 경우
	 {
		// 메인 윈도우에 WS_CAPTION와 WS_THICKFRAME 스타일 추가
		ModifyStyle(0, WS_CAPTION);			
		ModifyStyle(0, WS_THICKFRAME);

		// 메인 윈도우의 크기 및 상태 복원
		ShowWindow(SW_SHOWNORMAL);	
		SetMenu(&m_Menu);
		m_Menu.Detach();
		
		// 툴바, 상태바를 출력한다.
		ShowControlBar(&m_wndToolBar, TRUE, FALSE);
		ShowControlBar(&m_wndStatusBar, TRUE, FALSE);
		m_bIsFullScreen = FALSE; // 풀스크린 플래그 해제
	}
	else // 풀 스크린 모드인 경우
	{
		//현재 메뉴의 핸들을 저장
		m_Menu.Attach(GetMenu()->m_hMenu);

		// 메인 윈도우로부터 WS_CAPTION와 WS_THICKFRAME 스타일 제거
		ModifyStyle(WS_CAPTION, 0);			
		ModifyStyle(WS_THICKFRAME, 0);
	    		
		SetMenu(NULL); // 디폴트 메뉴 제거	
		// 메뉴와 프레임이 없는 풀 스크린 윈도우 출력
		ShowWindow(SW_MAXIMIZE);
		// 툴바, 상태바를 숨긴다.
		ShowControlBar(&m_wndToolBar, FALSE, FALSE);
		ShowControlBar(&m_wndStatusBar, FALSE, FALSE);
		m_bIsFullScreen = TRUE; // 풀 스크린 플래그 설정	
  }	
}

BOOL CMainFrame::PreTranslateMessage(MSG* pMsg) 
{
	if(pMsg->message == WM_KEYDOWN && pMsg->wParam == VK_ESCAPE)
	{
		if(m_bIsFullScreen) // 풀 스크린 모드인 경우
		{
			OnFullscreen(); // 전체화면에서 원래 상태로 복원
		}
	}
	return CFrameWnd::PreTranslateMessage(pMsg);
}

//=============================================
// 움직이는 아이콘


