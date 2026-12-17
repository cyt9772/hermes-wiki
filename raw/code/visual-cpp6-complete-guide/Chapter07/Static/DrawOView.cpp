// DrawOView.cpp : implementation file
//

#include "stdafx.h"
#include "DrawX.h"
#include "DrawXDoc.h"
#include "DrawOView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDrawOView

IMPLEMENT_DYNCREATE(CDrawOView, CView)

CDrawOView::CDrawOView()
{
	m_nMag = 1;
}

CDrawOView::~CDrawOView()
{
}


BEGIN_MESSAGE_MAP(CDrawOView, CView)
	//{{AFX_MSG_MAP(CDrawOView)
	ON_WM_LBUTTONDOWN()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDrawOView drawing

void CDrawOView::OnDraw(CDC* pDC)
{
	CDrawXDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	for(int i=0 ; i<pDoc->m_nCount ; i++)
		DrawO(pDoc->m_ptData[i]);
}

/////////////////////////////////////////////////////////////////////////////
// CDrawOView diagnostics

#ifdef _DEBUG
void CDrawOView::AssertValid() const
{
	CView::AssertValid();
}

void CDrawOView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CDrawXDoc* CDrawOView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CDrawXDoc)));
	return (CDrawXDoc*)m_pDocument;
}

#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDrawOView message handlers

#define SIZE 10

void CDrawOView::DrawO(CPoint point)
{
	CClientDC dc(this);
	//원을 그리는 함수
	dc.Ellipse((point.x-SIZE)*m_nMag, (point.y-SIZE)*m_nMag, (point.x+SIZE)*m_nMag, (point.y+SIZE)*m_nMag);
}

void CDrawOView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	CDrawXDoc *pDoc = GetDocument();

	// 배열의 크기를 넘지 않는 범위에서…
	if(pDoc->m_nCount < 100)
	{
		// 데이터를 추가합니다.
		pDoc->m_ptData[pDoc->m_nCount] = point;
		pDoc->m_nCount++;
		pDoc->UpdateAllViews(NULL);
	}
	
	CView::OnLButtonDown(nFlags, point);
}
