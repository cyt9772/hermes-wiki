// ChildFrm.cpp : implementation of the CChildFrame class
// 그림판을 관리하고 있는 프레임.
#include "stdafx.h"
#include "Client.h"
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
	ON_WM_CLOSE()
	ON_WM_CREATE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CChildFrame construction/destruction

CChildFrame::CChildFrame()
{	
}

CChildFrame::~CChildFrame()
{
}

BOOL CChildFrame::PreCreateWindow(CREATESTRUCT& cs)
{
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

// 그림판이 소멸될때 메뉴와 툴바 버튼을 활성화 시키는 부분.
void CChildFrame::OnClose() 
{
	CClientApp* pApp = (CClientApp*)AfxGetApp();
	if(pApp->m_pClientSock != NULL)
		pApp->m_Co2 = FALSE;
	else
		pApp->m_Co2 = TRUE;

	CMDIChildWnd::OnClose();
}

// 그림판이 생성되면서 화면에 설정되는 부분.
int CChildFrame::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CMDIChildWnd::OnCreate(lpCreateStruct) == -1)
		return -1;

	if (! m_wndPaintBar.Create(this) ||
		! m_wndPaintBar.LoadToolBar(IDR_EDOCBAR))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;      // fail to create
	}
	 m_wndPaintBar.SetBarStyle( m_wndPaintBar.GetBarStyle() |
		CBRS_TOOLTIPS | CBRS_FLYBY);

    m_wndPaintBar.EnableDocking(CBRS_ALIGN_ANY);
	EnableDocking(CBRS_ALIGN_ANY);
	DockControlBar(& m_wndPaintBar);
	
	return 0;
}

