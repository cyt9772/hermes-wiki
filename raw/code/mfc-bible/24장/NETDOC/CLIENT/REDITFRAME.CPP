// REditFrame.cpp : implementation file
// 공동문서 프레임 부분.
#include "stdafx.h"
#include "Client.h"
#include "REditFrame.h"
#include "resource.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CREditFrame

IMPLEMENT_DYNCREATE(CREditFrame, CMDIChildWnd)

CREditFrame::CREditFrame()
{
}

CREditFrame::~CREditFrame()
{
}

BEGIN_MESSAGE_MAP(CREditFrame, CMDIChildWnd)
	//{{AFX_MSG_MAP(CREditFrame)
	ON_WM_CREATE()
	ON_WM_CLOSE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CREditFrame message handlers

// 리치 에디터에 대한 차일드 창을 기술한 곳임.	
int CREditFrame::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CMDIChildWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	//ToolBar에 대해서 기술함.
	if (!m_wndREditBar.Create(this) ||
		!m_wndREditBar.LoadToolBar(IDR_REDITBAR))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;      // fail to create
	}
	m_wndREditBar.SetBarStyle(m_wndREditBar.GetBarStyle() |
		CBRS_TOOLTIPS | CBRS_FLYBY);

	m_wndREditBar.EnableDocking(CBRS_ALIGN_ANY);
	EnableDocking(CBRS_ALIGN_ANY);
	DockControlBar(&m_wndREditBar);

	return 0;
}

BOOL CREditFrame::PreCreateWindow(CREATESTRUCT& cs) 
{
	return CMDIChildWnd::PreCreateWindow(cs);
}
// 공동문서의 창이 종료 될때 발생하는 부분.
void CREditFrame::OnClose() 
{
	CClientApp* pApp = (CClientApp*)AfxGetApp();
	if(pApp->m_pClientSock != NULL) // 메뉴 조절 부분.
	{
		pApp->m_Co1 = FALSE;
		pApp->m_Co4 = TRUE;
	}
	else
	{
		pApp->m_Co1 = TRUE;
		pApp->m_Co4 = TRUE;
	}
	CMDIChildWnd::OnClose();
}


