// FullSaver.cpp : implementation file
//

#include "stdafx.h"
#include "ScrSaver.h"
#include "MiniSaver.h"
#include "FullSaver.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CFullSaver

CFullSaver::CFullSaver()
{
	m_ptMouse = CPoint(-1, -1);
}

CFullSaver::~CFullSaver()
{
}


BEGIN_MESSAGE_MAP(CFullSaver, CMiniSaver)
	//{{AFX_MSG_MAP(CFullSaver)
	ON_WM_ACTIVATE()
	ON_WM_ACTIVATEAPP()
	ON_WM_DESTROY()
	ON_WM_KEYDOWN()
	ON_WM_LBUTTONDOWN()
	ON_WM_MOUSEMOVE()
	ON_WM_NCACTIVATE()
	ON_WM_RBUTTONDOWN()
	ON_WM_SETCURSOR()
	ON_WM_SYSCOMMAND()
	ON_WM_SYSKEYDOWN()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// CFullSaver public functions

/////////////////////////////////////////////////////////////////////////////
// CFullSaver message handlers

void CFullSaver::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	PostMessage(WM_CLOSE, 0, 0);
	
	CMiniSaver::OnKeyDown(nChar, nRepCnt, nFlags);
}

void CFullSaver::OnLButtonDown(UINT nFlags, CPoint point) 
{
	PostMessage(WM_CLOSE, 0, 0);
	
	CMiniSaver::OnLButtonDown(nFlags, point);
}

void CFullSaver::OnRButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	PostMessage(WM_CLOSE, 0, 0);
	
	CMiniSaver::OnRButtonDown(nFlags, point);
}

void CFullSaver::OnSysKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	// TODO: Add your message handler code here and/or call default
	PostMessage(WM_CLOSE, 0, 0);
	
	CMiniSaver::OnSysKeyDown(nChar, nRepCnt, nFlags);
}

void CFullSaver::OnDestroy() 
{
	PostQuitMessage(0);

	CMiniSaver::OnDestroy();
}

void CFullSaver::OnActivate(UINT nState, CWnd* pWndOther, BOOL bMinimized) 
{
	if (nState == WA_INACTIVE)
	{
		PostMessage(WM_CLOSE, 0, 0);
	}

	CMiniSaver::OnActivate(nState, pWndOther, bMinimized);
}

void CFullSaver::OnActivateApp(BOOL bActive, HTASK hTask) 
{
	if (!bActive)
	{
		PostMessage(WM_CLOSE, 0, 0);
	}

	CMiniSaver::OnActivateApp(bActive, hTask);
}

BOOL CFullSaver::OnNcActivate(BOOL bActive) 
{
	// TODO: Add your message handler code here and/or call default
	if (!bActive)
	{
		return	FALSE;
	}
	
	return CMiniSaver::OnNcActivate(bActive);
}

void CFullSaver::OnSysCommand(UINT nID, LPARAM lParam) 
{
	// TODO: Add your message handler code here and/or call default
	if ((nID == SC_SCREENSAVE) || (nID == SC_CLOSE))
	{
		return;
	}
	
	CMiniSaver::OnSysCommand(nID, lParam);
}

BOOL CFullSaver::OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message) 
{
	// TODO: Add your message handler code here and/or call default
	SetCursor(NULL);
	
	return CMiniSaver::OnSetCursor(pWnd, nHitTest, message);
}

void CFullSaver::OnMouseMove(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	if (m_ptMouse == CPoint(-1, -1))
	{
		m_ptMouse = point;
	}
	else if (m_ptMouse != point)
	{
		PostMessage(WM_CLOSE, 0, 0);
	}
	
	CMiniSaver::OnMouseMove(nFlags, point);
}

