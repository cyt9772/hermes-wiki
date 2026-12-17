// ChildFrm.cpp : implementation of the CChildFrame class
//

#include "stdafx.h"
#include "Godori.h"

#include "ChildFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CChildFrame

IMPLEMENT_DYNCREATE(CChildFrame, CMDIChildWnd)

BEGIN_MESSAGE_MAP(CChildFrame, CMDIChildWnd)
	//{{AFX_MSG_MAP(CChildFrame)
	ON_WM_CREATE()
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CChildFrame construction/destruction

CChildFrame::CChildFrame()
{
	// TODO: add member initialization code here
	m_pGameView=NULL;
}

CChildFrame::~CChildFrame()
{
}

BOOL CChildFrame::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs
//	cs.style=WS_MAXIMIZE;
	cs.cx=800;
	cs.cy=600;

	return CMDIChildWnd::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CChildFrame diagnostics

#ifdef _DEBUG
void CChildFrame::AssertValid() const
{
	CMDIChildWnd::AssertValid();
}

void CChildFrame::Dump(CDumpContext& dc) const
{
	CMDIChildWnd::Dump(dc);
}

#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CChildFrame message handlers


void CChildFrame::ShowGameView()
{
//	CMainFrame* pMain=(CMainFrame*)AfxGetMainWnd();
	CChildFrame* pChild=(CChildFrame*)GetActiveFrame();
	m_pMainView=(CGodoriView*)pChild->GetActiveView();

	if(!m_pGameView)
	{
		CCreateContext pContext;
		pContext.m_pCurrentDoc=pChild->GetActiveDocument();
		m_pGameView=new CGameView;
		m_pGameView->Create(NULL,NULL,0L,CFrameWnd::rectDefault,this,2,&pContext);
		m_pGameView->OnInitialUpdate();
	}

	SetActiveView(m_pGameView);
	m_pMainView->ShowWindow(SW_HIDE);
	m_pGameView->ShowWindow(SW_SHOW);
	m_pGameView->SetDlgCtrlID(AFX_IDW_PANE_FIRST);
	RecalcLayout();

}

void CChildFrame::ShowMainView()
{
	SetActiveView(m_pMainView);
	m_pGameView->ShowWindow(SW_HIDE);
	m_pMainView->ShowWindow(SW_SHOW);

	m_pMainView->SetDlgCtrlID(AFX_IDW_PANE_FIRST);
	RecalcLayout();
}

int CChildFrame::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CMDIChildWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
//	RecalcLayout();
	if (!m_wndToolBar.Create(this) ||
		!m_wndToolBar.LoadToolBar(IDR_TOOLBAR))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;      // fail to create
	}


	m_wndToolBar.SetBarStyle(m_wndToolBar.GetBarStyle() |
		CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC);

	// TODO: Delete these three lines if you don't want the toolbar to
	//  be dockable
	m_wndToolBar.ModifyStyle(0,TBSTYLE_FLAT);
	
	return 0;
}

void CChildFrame::OnSize(UINT nType, int cx, int cy) 
{
	CMDIChildWnd::OnSize(nType, cx, cy);

	RecalcLayout(false);
	// TODO: Add your message handler code here
	
}
