// BmpFrameWnd.cpp : implementation file
//

#include "stdafx.h"
#include "BmpFrameWnd.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBmpFrameWnd

IMPLEMENT_DYNCREATE(CBmpFrameWnd, CMDIFrameWnd)

CBmpFrameWnd::CBmpFrameWnd()
{
}

CBmpFrameWnd::~CBmpFrameWnd()
{
}


BEGIN_MESSAGE_MAP(CBmpFrameWnd, CMDIFrameWnd)
	//{{AFX_MSG_MAP(CBmpFrameWnd)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBmpFrameWnd message handlers

BOOL CBmpFrameWnd::OnCreateClient(LPCREATESTRUCT lpcs, CCreateContext* pContext) 
{
	if (CMDIFrameWnd::OnCreateClient(lpcs, pContext))
	{
		m_wndMDIClient.SubclassWindow(m_hWndMDIClient);
		return TRUE;
	}
	return FALSE;

}
