// RightPane.cpp : implementation of the CRightPane class
//

#include "stdafx.h"
#include "RightPane.h"

#include "RightPaneDoc.h"
#include "RightPaneView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CRightPane

IMPLEMENT_DYNCREATE(CRightPane, CView)

BEGIN_MESSAGE_MAP(CRightPane, CView)
	//{{AFX_MSG_MAP(CRightPane)
	ON_WM_LBUTTONDOWN()
	ON_WM_RBUTTONDOWN()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CRightPane construction/destruction

CRightPane::CRightPane()
{
	// TODO: add construction code here

}

CRightPane::~CRightPane()
{
}

BOOL CRightPane::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CRightPane drawing

void CRightPane::OnDraw(CDC* pDC)
{
	CRightPaneDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	CBrush br(GetDocument()->GetColor());
	CBrush* pOld = pDC->SelectObject(&br);

   	if(GetDocument()->IsCircle())
	{
		pDC->Ellipse(GetDocument()->GetRect());
	}
	else
	{
		pDC->Rectangle(GetDocument()->GetRect());
	}

	pDC->SelectObject(pOld);

}

/////////////////////////////////////////////////////////////////////////////
// CRightPane diagnostics

#ifdef _DEBUG
void CRightPane::AssertValid() const
{
	CView::AssertValid();
}

void CRightPane::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CRightPaneDoc* CRightPane::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CRightPaneDoc)));
	return (CRightPaneDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CRightPane message handlers

void CRightPane::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
}

void CRightPane::OnLButtonDown(UINT nFlags, CPoint point) 
{
	CRect rc(point.x-50, point.y-50, 
					point.x+50, point.y+50);
	
	GetDocument()->SetCircle(TRUE); // 원형 설정
	GetDocument()->SetRect(rc); // 도형의 위치 설정

	CView::OnLButtonDown(nFlags, point);
}

void CRightPane::OnRButtonDown(UINT nFlags, CPoint point) 
{
	CRect rc(point.x-50, point.y-50, 
					point.x+50, point.y+50);
	
	GetDocument()->SetCircle(FALSE); // 사각형 설정
	GetDocument()->SetRect(rc); // 도형의 위치 설정
	
	CView::OnRButtonDown(nFlags, point);
}
