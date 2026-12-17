// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "DynamicMenu.h"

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
	ON_COMMAND(ID_EXPEND, OnExpend)
	ON_COMMAND(ID_SHRINK, OnShrink)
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


void CMainFrame::OnExpend() 
{
	CMenu *pMenu = GetMenu()->GetSubMenu(1);

	pMenu->ModifyMenu(ID_EXPEND, MF_STRING|MF_BYCOMMAND,
		ID_SHRINK, "메뉴 축소(&S)");

	pMenu->AppendMenu(MF_SEPARATOR);
	pMenu->AppendMenu(MF_STRING, ID_FILE_NEW, _T("새 파일(&N)"));
	pMenu->AppendMenu(MF_STRING, ID_FILE_OPEN, _T("열기(&O)..."));
	pMenu->AppendMenu(MF_STRING, ID_FILE_SAVE, _T("저장(&S)"));
}

void CMainFrame::OnShrink() 
{
	CMenu *pMenu = GetMenu()->GetSubMenu(1);

	pMenu->ModifyMenu(ID_SHRINK, MF_STRING|MF_BYCOMMAND,
		ID_EXPEND, _T("메뉴 확장(&E)"));

	pMenu->DeleteMenu(1, MF_BYPOSITION);
	pMenu->DeleteMenu(ID_FILE_NEW, MF_BYCOMMAND);
	pMenu->DeleteMenu(ID_FILE_OPEN, MF_BYCOMMAND);
	pMenu->DeleteMenu(ID_FILE_SAVE, MF_BYCOMMAND);
}
