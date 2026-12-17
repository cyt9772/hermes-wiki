// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "Image.h"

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
	//}}AFX_MSG_MAP
	ON_WM_NCCREATE()
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMainFrame construction/destruction

CMainFrame::CMainFrame()
{
	// TODO: add member initialization code here
	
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
	
	// TODO: Delete these three lines if you don't want the toolbar to
	//  be dockable
	m_wndToolBar.EnableDocking(CBRS_ALIGN_ANY);
	EnableDocking(CBRS_ALIGN_ANY);
	DockControlBar(&m_wndToolBar);

	return 0;
}

BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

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

BOOL CMainFrame::OnNcCreate( LPCREATESTRUCT lpCreateStruct )
{
	/* 둥근 사각형 모양의 윈도우 설정
	m_rgnWnd.CreateRoundRectRgn(7, 10, 400, 200, 40, 40);
	SetWindowRgn((HRGN)m_rgnWnd, TRUE);
	return TRUE; 
	*/
   
	// 역삼각형 모양의 윈도우 설정
	/*
    POINT points[5];
    CRect wrect;
    GetWindowRect(wrect);

    points[0].x = points[0].y = points[1].x = points[4].y = 0;
    points[1].y = GetSystemMetrics(SM_CYMENU)+GetSystemMetrics(SM_CYCAPTION);
    points[3].x = points[4].x = wrect.right-wrect.left;
    points[3].y = GetSystemMetrics(SM_CYMENU)+GetSystemMetrics(SM_CYCAPTION);
    points[2].x = (wrect.right-wrect.left)/2;
    points[2].y = wrect.bottom-wrect.top;

    m_rgnWnd.CreatePolygonRgn(points,5,WINDING);
    SetWindowRgn((HRGN)m_rgnWnd,TRUE);
	*/
	return TRUE;
}
