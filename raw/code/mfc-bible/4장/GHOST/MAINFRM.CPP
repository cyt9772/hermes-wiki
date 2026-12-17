// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "Ghost.h"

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
	ON_WM_NCMOUSEMOVE()
	//}}AFX_MSG_MAP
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


void CMainFrame::OnNcMouseMove(UINT nHitTest, CPoint point) 
{
	CString strInfo; // 메시지 박스에 출력할 문자열
	switch(nHitTest) // 인자로 넘어오는 nHitTest를 판단
	{
	case HTSYSMENU: 
		strInfo = "커서가 시스템 메뉴 위에 진입했다.";
		AfxMessageBox(strInfo);
		break;
	case HTMAXBUTTON: 
		strInfo = "커서가 최대화 버튼 위에 진입했다.";
		AfxMessageBox(strInfo);
		break;
	}
	
	CFrameWnd::OnNcMouseMove(nHitTest, point);
}
