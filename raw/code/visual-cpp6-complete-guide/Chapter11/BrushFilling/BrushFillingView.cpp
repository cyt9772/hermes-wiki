// BrushFillingView.cpp : implementation of the CBrushFillingView class
//

#include "stdafx.h"
#include "BrushFilling.h"

#include "BrushFillingDoc.h"
#include "BrushFillingView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBrushFillingView

IMPLEMENT_DYNCREATE(CBrushFillingView, CView)

BEGIN_MESSAGE_MAP(CBrushFillingView, CView)
	//{{AFX_MSG_MAP(CBrushFillingView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBrushFillingView construction/destruction

CBrushFillingView::CBrushFillingView()
{
	// TODO: add construction code here

}

CBrushFillingView::~CBrushFillingView()
{
}

BOOL CBrushFillingView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CBrushFillingView drawing

void CBrushFillingView::OnDraw(CDC* pDC)
{
	Graphics graphics(pDC->m_hDC);
	
	SolidBrush brush(Color(128, 255, 0, 0));
	graphics.FillRectangle(&brush, 50, 100, 200, 100);	// 사각형

	brush.SetColor(Color(128, 0, 255, 0));
	graphics.FillEllipse(&brush, 150, 150, 200, 100);		// 원

	brush.SetColor(Color(128, 255, 255, 0));
	graphics.FillPie(&brush, 50, 130, 200, 200, 135, 90);	// 파이

	brush.SetColor(Color(128, 0, 0, 255));
	// 좌표 지정
	Point points[] = {Point(80, 50), Point(170, 70), Point(220, 30),
		Point(200, 110), Point(140, 90), Point(100, 150)};
	graphics.FillClosedCurve(&brush, points, 6, FillModeAlternate, 1);	// 커브
}

/////////////////////////////////////////////////////////////////////////////
// CBrushFillingView printing

BOOL CBrushFillingView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CBrushFillingView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CBrushFillingView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CBrushFillingView diagnostics

#ifdef _DEBUG
void CBrushFillingView::AssertValid() const
{
	CView::AssertValid();
}

void CBrushFillingView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CBrushFillingDoc* CBrushFillingView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CBrushFillingDoc)));
	return (CBrushFillingDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CBrushFillingView message handlers
