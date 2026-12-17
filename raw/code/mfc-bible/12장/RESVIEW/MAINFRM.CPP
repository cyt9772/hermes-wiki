// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "IconViewer.h"
#include "RightView.h"
#include "LeftList.h"
#include "IconViewerDoc.h"
#include "IconViewerView.h"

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
	ON_COMMAND(IDM_HOTSPOT, OnHotspot)
	ON_UPDATE_COMMAND_UI(IDM_HOTSPOT, OnUpdateHotspot)
	ON_WM_TIMER()
	ON_WM_DESTROY()
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

static UINT indicators[] =
{
	ID_SEPARATOR,           // status line indicator
	ID_INDICATOR_NUMBERS
};

/////////////////////////////////////////////////////////////////////////////
// CMainFrame construction/destruction

CMainFrame::CMainFrame()
{
	// TODO: add member initialization code here

	bTimer = FALSE;
}

CMainFrame::~CMainFrame()
{
	
}

int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
	if (CFrameWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	if (!m_wndToolBar.CreateEx(this, TBSTYLE_FLAT, 
		WS_CHILD | WS_VISIBLE | CBRS_TOP | CBRS_GRIPPER
		| CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC) ||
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

	// TODO: Remove this if you don't want tool tips or a resizeable toolbar
	m_wndToolBar.SetBarStyle(m_wndToolBar.GetBarStyle() |
		CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC);


	m_wndStatusBar.SetPaneInfo(1, m_wndStatusBar.GetItemID(1), SBPS_NORMAL, 1000);
	SetWindowText("IconViewer");
	return 0;
}

BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs
	cs.style &= ~FWS_ADDTOTITLE;

	//cs.lpszClass = AfxRegisterWndClass

	return CFrameWnd::PreCreateWindow(cs);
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

BOOL CMainFrame::OnCreateClient(LPCREATESTRUCT lpcs, CCreateContext* pContext)
{
	m_wndSplitter.CreateStatic(this, 1, 2);
	int nID = m_wndSplitter.IdFromRowCol(0, 0);
	m_wndChildSplitter.CreateStatic(&m_wndSplitter, 2, 1, WS_CHILD|WS_VISIBLE, nID);

	m_wndChildSplitter.CreateView(0, 0, RUNTIME_CLASS(CIconViewerView),
		CSize(50, 100), pContext);	
	
	m_wndChildSplitter.CreateView(1, 0, RUNTIME_CLASS(CLeftList), 
		CSize(0, 0), pContext);		

	m_wndSplitter.CreateView(0, 1, RUNTIME_CLASS(CRightView), CSize(50, 100), pContext);
	
	m_wndSplitter.SetColumnInfo(0, 200, 100);
	m_wndSplitter.RecalcLayout();
    
	m_wndSplitter.SetActivePane( 0, 0, NULL );
	
	return TRUE;
}


void CMainFrame::ResizeBar(UINT uIndex, int nWidth)
{
	if(m_wndStatusBar.GetSafeHwnd())
		m_wndStatusBar.SetPaneInfo(uIndex, m_wndStatusBar.GetItemID(uIndex), SBPS_NOBORDERS, nWidth);
}

void CMainFrame::SetTextInPane(int nIndex, CString string)
{
	if(m_wndStatusBar.m_hWnd)
		m_wndStatusBar.SetPaneText(nIndex, (LPCTSTR)string);
}

//Hotspot를 나타내기 위해 타이머를 사용한다.
void CMainFrame::OnHotspot() 
{	
	// TODO: Add your command handler code here
	if(bTimer){
		KillTimer(ID_TIMER);
		bTimer = FALSE;
		((CRightView*)m_wndSplitter.GetPane(0,1))->ShowHotspot(FALSE);
	}
	else{
		SetTimer(ID_TIMER, 500, NULL);	
		bTimer = TRUE;
	}
}

void CMainFrame::OnUpdateHotspot(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	if(bTimer)
		pCmdUI->SetCheck(1);
	else 
		pCmdUI->SetCheck(0);
}

void CMainFrame::OnTimer(UINT nIDEvent) 
{
	// TODO: Add your message handler code here and/or call default

    bToggle = !bToggle;
	((CRightView*)m_wndSplitter.GetPane(0,1))->ShowHotspot(bToggle);
	
	CFrameWnd::OnTimer(nIDEvent);
}

void CMainFrame::OnDestroy() 
{
	CFrameWnd::OnDestroy();
	
	// TODO: Add your message handler code here
	
	if(bTimer)
		KillTimer(ID_TIMER);
}


BOOL CMainFrame::Create(LPCTSTR lpszClassName, LPCTSTR lpszWindowName, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID, CCreateContext* pContext) 
{
	// TODO: Add your specialized code here and/or call the base class

	return CWnd::Create(lpszClassName, lpszWindowName, dwStyle, rect, pParentWnd, nID, pContext);
}

void CMainFrame::OnSize(UINT nType, int cx, int cy) 
{
	CFrameWnd::OnSize(nType, cx, cy);
	
	// TODO: Add your message handler code here

}
