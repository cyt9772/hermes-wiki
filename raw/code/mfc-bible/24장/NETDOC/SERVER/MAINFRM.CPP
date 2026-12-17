// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "Server.h"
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
	//{{AFX_MSG_MAP(CMainFrame)
	ON_WM_CREATE()
	ON_COMMAND(ID_CON, OnCon)
	ON_UPDATE_COMMAND_UI(ID_FIND_VIEW, OnUpdateFindView)
	ON_UPDATE_COMMAND_UI(ID_MAIN_VIEW, OnUpdateMainView)
	ON_UPDATE_COMMAND_UI(ID_ELEC_VIEW, OnUpdateElecView)
	ON_WM_CLOSE()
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
	// TODO: add member initialization code here
	m_Find=FALSE;
	m_Main=FALSE;
	m_Elec=FALSE;
}

CMainFrame::~CMainFrame()
{
}

int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct)
{   // 메인 프레임의 툴바와 상태바를 생성하는 부분
	if (CMDIFrameWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	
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

	if (!m_wndStatusBar.Create(this) ||
		!m_wndStatusBar.SetIndicators(indicators,
		  sizeof(indicators)/sizeof(UINT)))
	{
		TRACE0("Failed to create status bar\n");
		return -1;      // fail to create
	}

	return 0;
}

BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs
	
	cs.style = WS_OVERLAPPED | WS_CAPTION | FWS_ADDTOTITLE | WS_THICKFRAME | WS_SYSMENU | WS_MINIMIZEBOX | WS_MAXIMIZEBOX | WS_MAXIMIZE;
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

void CMainFrame::OnCon() 
{   // 서버 관리자를 검색해서 연결시켜주는 부분
	// TODO: Add your command handler code here
	CCONN pDlg;
		
	if(pDlg.DoModal() == IDOK)
	{
		if(pDlg.m_de1 == "1" && pDlg.m_de2 == "1" && pDlg.m_de3 == "1")
		{
			m_Find=TRUE;
			m_Main=TRUE;
			m_Elec=TRUE;
		}
		else
			AfxMessageBox("서버 관리자가 아닙니다. ID와 PassWord를 확입하세요!");
	}
}

void CMainFrame::OnUpdateFindView(CCmdUI* pCmdUI) 
{	// 서버 관리자가 접속할때까지는 비활성화 되게 하는 부분
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_Find);
}

void CMainFrame::OnUpdateMainView(CCmdUI* pCmdUI) 
{   // 서버 관리자가 접속할때까지는 비활성화 되게 하는 부분
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_Main);
}

void CMainFrame::OnUpdateElecView(CCmdUI* pCmdUI) 
{   // 서버 관리자가 접속할때까지는 비활성화 되게 하는 부분
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_Elec);	
}

void CMainFrame::OnClose() 
{   
	CMDIFrameWnd::OnClose();
	/*// 서버 프로그램을 종료하기전 관리자인지를 검색하는 부분
	CCONN dlg;
	if(dlg.DoModal() == IDOK)
	{
	    //if(dlg.m_de1 == "server" && dlg.m_de2 == "server" &&
		//	dlg.m_de3 == "서버")
        if(dlg.m_de1 == "1" && dlg.m_de2 == "1" && dlg.m_de3 == "1")
		{
			CMDIFrameWnd::OnClose();
		}
		else
			AfxMessageBox("서버 관리자가 아닙니다. ID와 PassWord를 확입하세요!");
	}
	*/
}

