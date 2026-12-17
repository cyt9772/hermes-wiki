// ImageFrame.cpp : implementation file
//

#include "stdafx.h"
#include "AviLook.h"
#include "ImageFrame.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CImageFrame

IMPLEMENT_DYNCREATE(CImageFrame, CMDIChildWnd)

CImageFrame::CImageFrame()
{
}

CImageFrame::~CImageFrame()
{
}


BEGIN_MESSAGE_MAP(CImageFrame, CMDIChildWnd)
	//{{AFX_MSG_MAP(CImageFrame)
	ON_WM_CREATE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CImageFrame message handlers
static UINT indicators[] =
{
	ID_SEPARATOR,           // status line indicator
};

int CImageFrame::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CMDIChildWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	if (!m_wndToolBar.CreateEx(this, TBSTYLE_FLAT, WS_CHILD | WS_VISIBLE | CBRS_TOP
		 | CBRS_TOOLTIPS | CBRS_FLYBY ) ||
		!m_wndToolBar.LoadToolBar(IDR_IMAGEBAR))
	{
		AfxMessageBox("툴바 생성 실패");
		return -1;      // fail to create
	}
	
	if (!m_wndStatusBar.Create(this) ||
		!m_wndStatusBar.SetIndicators(indicators,
		  sizeof(indicators)/sizeof(UINT)))
	{
		AfxMessageBox("상태바 생성 실패");
		return -1;      // fail to create
	}
	
	m_wndStatusBar.SetPaneInfo(0, 0, SBPS_STRETCH, 50);
	return 0;
}
