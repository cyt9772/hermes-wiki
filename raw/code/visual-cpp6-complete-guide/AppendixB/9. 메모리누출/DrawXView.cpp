// DrawXView.cpp : implementation of the CDrawXView class
//

#include "stdafx.h"
#include "DrawX.h"

#include "DrawXDoc.h"
#include "DrawXView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDrawXView

IMPLEMENT_DYNCREATE(CDrawXView, CView)

BEGIN_MESSAGE_MAP(CDrawXView, CView)
	//{{AFX_MSG_MAP(CDrawXView)
	ON_WM_LBUTTONDOWN()
	ON_COMMAND(ID_ORIGINALSIZE, OnOriginalsize)
	ON_COMMAND(ID_MAGNIFY, OnMagnify)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDrawXView construction/destruction

CDrawXView::CDrawXView()
{
	m_nMag = 1;
}

CDrawXView::~CDrawXView()
{
}

BOOL CDrawXView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CDrawXView drawing

void CDrawXView::OnDraw(CDC* pDC)
{
	CDrawXDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	for(int i=0 ; i<pDoc->m_nCount ; i++)
		DrawX(pDoc->m_ptData[i]);
}

/////////////////////////////////////////////////////////////////////////////
// CDrawXView printing

BOOL CDrawXView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CDrawXView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CDrawXView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CDrawXView diagnostics

#ifdef _DEBUG
void CDrawXView::AssertValid() const
{
	CView::AssertValid();
}

void CDrawXView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CDrawXDoc* CDrawXView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CDrawXDoc)));
	return (CDrawXDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDrawXView message handlers

#define SIZE 10

void CDrawXView::DrawX(CPoint point)
{
	CClientDC dc(this);

	dc.MoveTo(point.x-SIZE*m_nMag, point.y-SIZE*m_nMag);
	dc.LineTo(point.x+SIZE*m_nMag, point.y+SIZE*m_nMag);
	dc.MoveTo(point.x-SIZE*m_nMag, point.y+SIZE*m_nMag);
	dc.LineTo(point.x+SIZE*m_nMag, point.y-SIZE*m_nMag);
}

void CDrawXView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	CDrawXDoc *pDoc = GetDocument();

	BYTE *pTest = new BYTE [100];

	// 배열의 크기를 넘지 않는 범위에서…
	if(pDoc->m_nCount < 100)
	{
		// 데이터를 추가합니다.
		pDoc->m_ptData[pDoc->m_nCount] = point;
		pDoc->m_nCount++;
	
		DrawX(point);
	}

	CView::OnLButtonDown(nFlags, point);
}

void CDrawXView::OnOriginalsize() 
{
	m_nMag = 1;
	Invalidate();
}

void CDrawXView::OnMagnify() 
{
	m_nMag = 2;
	Invalidate();
}
