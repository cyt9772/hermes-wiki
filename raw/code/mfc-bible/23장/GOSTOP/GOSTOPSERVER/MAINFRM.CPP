// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "GoStopServer.h"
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
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
	ON_MESSAGE(UM_TRAY, TaskbarShow)
END_MESSAGE_MAP()

static UINT indicators[] =
{
	ID_SEPARATOR,           // status line indicator
//	ID_INDICATOR_CAPS,
//	ID_INDICATOR_NUM,
//	ID_INDICATOR_SCRL,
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
	cs.cx = 480;
	cs.cy = 300;
	cs.style = cs.style ^ WS_MAXIMIZEBOX;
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

void CMainFrame::OnSize(UINT nType, int cx, int cy) 
{
	CFrameWnd::OnSize(nType, cx, cy);
	
	if(nType == SIZE_MINIMIZED)
	{
		ShowWindow(SW_HIDE);
		NOTIFYICONDATA nid;

		nid.cbSize = sizeof(nid);
		nid.hWnd = m_hWnd;
		nid.uID = IDI_MYICON;
		nid.uFlags = NIF_MESSAGE | NIF_ICON | NIF_TIP;
		nid.uCallbackMessage = UM_TRAY;
		nid.hIcon = AfxGetApp()->LoadIcon(IDI_MYICON);


		lstrcpy(nid.szTip, "GoStop Server");

		Shell_NotifyIcon(NIM_ADD, &nid);

		SendMessage(WM_SETICON, (WPARAM)TRUE, (LPARAM) nid.hIcon);
		m_bLoad = TRUE;
	}
}

LONG CMainFrame::TaskbarShow(WPARAM wParam, LPARAM lParam)
{
	switch(lParam)
	{
	case WM_LBUTTONDBLCLK:
		ShowWindow(SW_SHOWNORMAL);
		if(m_bLoad)
		{
			NOTIFYICONDATA nid;

			nid.cbSize = sizeof(nid);
			nid.hWnd = m_hWnd;
			nid.uID = IDI_MYICON;

			Shell_NotifyIcon(NIM_DELETE, &nid);
		}
	}
		return 0L;
}
