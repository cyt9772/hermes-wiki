// MDIClient.cpp : implementation file
//

#include "stdafx.h"
#include "MDIClient.h"
#include "Resource.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMDIClient

CMDIClient::CMDIClient()
{
	m_Bmp.LoadBitmap(IDB_BITMAP1);
}

CMDIClient::~CMDIClient()
{
}


BEGIN_MESSAGE_MAP(CMDIClient, CWnd)
	//{{AFX_MSG_MAP(CMDIClient)
	ON_WM_ERASEBKGND()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// CMDIClient message handlers

BOOL CMDIClient::OnEraseBkgnd(CDC* pDC) 
{
	CRect rect;
	GetClientRect(&rect);
	BITMAP bm;
	CDC dcMem;
	m_Bmp.GetObject(sizeof(BITMAP), (LPVOID)&bm);
	dcMem.CreateCompatibleDC(NULL);
	CBitmap* pOldBitmap = dcMem.SelectObject(&m_Bmp);

	for (int nX = 0; nX < rect.Width(); nX += bm.bmWidth)
	for (int nY = 0; nY < rect.Height(); nY += bm.bmHeight)
		pDC->BitBlt(nX, nY, bm.bmWidth, bm.bmHeight, &dcMem, 0, 0, SRCCOPY);

	dcMem.SelectObject(pOldBitmap);
	return TRUE;
}
