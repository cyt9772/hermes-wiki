// AviFrame.cpp : implementation file
//

#include "stdafx.h"
#include "AviPlay.h"
#include "AviFrame.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CAviFrame

IMPLEMENT_DYNCREATE(CAviFrame, CFrameWnd)

CAviFrame::CAviFrame()
{
}

CAviFrame::~CAviFrame()
{
}


BEGIN_MESSAGE_MAP(CAviFrame, CFrameWnd)
	//{{AFX_MSG_MAP(CAviFrame)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
	ON_MESSAGE(MM_MCINOTIFY, OnMCINotify)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CAviFrame message handlers

BOOL CAviFrame::PreCreateWindow(CREATESTRUCT& cs) 
{
	cs.cx = 300;
	cs.cy = 240;
	cs.style = WS_VISIBLE | WS_CAPTION;
	return CFrameWnd::PreCreateWindow(cs);
}

LONG CAviFrame::OnMCINotify(WPARAM wParam, LPARAM lParam)
{
	switch(wParam)
	{
	case MCI_NOTIFY_SUCCESSFUL:
		AfxMessageBox("Playback completed");
		DestroyWindow();  // 재생이 끝나면 윈도우 종료
		break;
	case MCI_NOTIFY_FAILURE:
		AfxMessageBox("Playback interrupted!");
		break;
	case MCI_NOTIFY_SUPERSEDED:
		AfxMessageBox("Playback stopped!");
		break;
	case MCI_NOTIFY_ABORTED:
		AfxMessageBox("Playback aborted!");
		break;
	}	
	return 0L;
}