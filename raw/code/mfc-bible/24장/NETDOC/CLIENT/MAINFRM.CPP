// MainFrm.cpp : implementation of the CMainFrame class
// 메인 프레임 부분.
#include "stdafx.h"
#include "Client.h"
#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMainFrame

IMPLEMENT_DYNAMIC(CMainFrame, CMDIFrameWnd)

BEGIN_MESSAGE_MAP(CMainFrame, CMDIFrameWnd)
	ON_COMMAND_EX(CG_ID_VIEW_MDRBAR, OnBarCheck)
	ON_UPDATE_COMMAND_UI(CG_ID_VIEW_MDRBAR, OnUpdateControlBarMenu)
	ON_COMMAND_EX(CG_ID_VIEW_MDBBAR, OnBarCheck)
	ON_UPDATE_COMMAND_UI(CG_ID_VIEW_MDBBAR, OnUpdateControlBarMenu)
	//{{AFX_MSG_MAP(CMainFrame)
	ON_WM_CREATE()
	ON_UPDATE_COMMAND_UI(IDC_SEND, OnUpdateSend)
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
}

CMainFrame::~CMainFrame()
{
}
// 그림판의 차일드창에 대해서 기술함.
int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
	if (CMDIFrameWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	//ToolBar에 대해서...!
	if (!m_wndToolBar.CreateEx(this, TBSTYLE_FLAT, WS_CHILD | WS_VISIBLE | CBRS_TOP
		| CBRS_GRIPPER | CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC) ||
		!m_wndToolBar.LoadToolBar(IDR_MAINFRAME))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;      // fail to create
	}
	m_wndToolBar.EnableDocking(CBRS_ALIGN_ANY);
	EnableDocking(CBRS_ALIGN_ANY);
	DockControlBar(&m_wndToolBar);
    // 상태바에 대해서.....!
	if (!m_wndStatusBar.Create(this) ||
		!m_wndStatusBar.SetIndicators(indicators,
		  sizeof(indicators)/sizeof(UINT)))
	{
		TRACE0("Failed to create status bar\n");
		return -1;      // fail to create
	}

	{
		//메인 화면의 아래 부분인, 다이얼로그바에 대해서 기술한 곳임...!
		if (!m_wndButBar.Create(this, CG_IDD_MDBBAR,
			CBRS_BOTTOM | CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_HIDE_INPLACE,
			CG_ID_VIEW_MDBBAR))
		{
			TRACE0("Failed to create dialog bar m_wndMDBBar\n");
			return -1;		// fail to create
		}
	}
	{
		//메인 화면의 우측에 붙은 다이얼로그바에 대한 부분을 기술한 곳임.....!
		if (!m_wndRigBar.Create(this, CG_IDD_MDRBAR,
			CBRS_RIGHT | CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_HIDE_INPLACE,
			CG_ID_VIEW_MDRBAR))
		{
			TRACE0("Failed to create dialog bar m_wndMDRBar\n");
			return -1;		// fail to create
		}
	}
	return 0;
}

BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs)
{
	return CMDIFrameWnd::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CMainFrame diagnostics

#ifdef _DEBUG
void CMainFrame::AssertValid() const
{
	CMDIFrameWnd::AssertValid();
}

void CMainFrame::Dump(CDumpContext& dc) const
{
	CMDIFrameWnd::Dump(dc);
}

#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMainFrame message handlers
// 전송 버튼을 나타냄.
void CMainFrame::OnUpdateSend(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable();	
}
