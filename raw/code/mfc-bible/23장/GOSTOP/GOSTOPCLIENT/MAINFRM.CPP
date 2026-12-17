// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "Godori.h"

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
	m_pGameView=NULL;
	// TODO: add member initialization code here
//	pdata = new CData;	
}

CMainFrame::~CMainFrame()
{
//	delete pdata;
}

int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
	if (CMDIFrameWnd::OnCreate(lpCreateStruct) == -1)
		return -1;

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



void CMainFrame::ShowGameView()
{
	/*
	CMainFrame* pMain=(CMainFrame*)AfxGetMainWnd();
	CChildFrame* pChild=(CChildFrame*)pMain->GetActiveFrame();
	m_pMainView=(CGodoriView*)pChild->GetActiveView();

	if(!m_pGameView)
	{
		CCreateContext pContext;
		pContext.m_pCurrentDoc=pChild->GetActiveDocument();
		m_pGameView=new CGameView;
		m_pGameView->Create(NULL,NULL,0L,CFrameWnd::rectDefault,this,2,&pContext);
		m_pGameView->OnInitialUpdate();
	}

	pChild->SetActiveView(m_pGameView);
	m_pMainView->ShowWindow(SW_HIDE);
	m_pGameView->ShowWindow(SW_SHOW);
	m_pGameView->SetDlgCtrlID(AFX_IDW_PANE_FIRST);
	RecalcLayout();
*/
}


void CMainFrame::ShowMainView()
{
	SetActiveView(m_pMainView);
	m_pMainView->ShowWindow(SW_SHOW);
	m_pGameView->ShowWindow(SW_HIDE);
	m_pMainView->SetDlgCtrlID(AFX_IDW_PANE_FIRST);
	RecalcLayout();
}
