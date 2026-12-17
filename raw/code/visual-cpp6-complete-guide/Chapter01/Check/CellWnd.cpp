// CellWnd.cpp : implementation file
//

#include "stdafx.h"
#include "Check.h"
#include "CellWnd.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCellWnd

CCellWnd::CCellWnd()
{
	m_bChecked = FALSE;
}

CCellWnd::~CCellWnd()
{
}


BEGIN_MESSAGE_MAP(CCellWnd, CWnd)
	//{{AFX_MSG_MAP(CCellWnd)
	ON_WM_LBUTTONDOWN()
	ON_WM_PAINT()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// CCellWnd message handlers

void CCellWnd::OnLButtonDown(UINT nFlags, CPoint point) 
{
	m_bChecked = !m_bChecked;
	Invalidate();
	
	CWnd::OnLButtonDown(nFlags, point);
}

void CCellWnd::OnPaint() 
{
	CPaintDC dc(this); // device context for painting
	
	CRect rect;
	GetClientRect(&rect);

	dc.SelectStockObject(WHITE_PEN);
	dc.Rectangle(rect);

	if(m_bChecked)
	{
		dc.SelectStockObject(BLACK_PEN);

		dc.MoveTo(rect.left, rect.top);
		dc.LineTo(rect.right, rect.bottom);

		dc.MoveTo(rect.left, rect.bottom);
		dc.LineTo(rect.right, rect.top);
	}
}
