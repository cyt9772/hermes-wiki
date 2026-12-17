// CurveDrawingView.cpp : implementation of the CCurveDrawingView class
//

#include "stdafx.h"
#include "CurveDrawing.h"

#include "CurveDrawingDoc.h"
#include "CurveDrawingView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCurveDrawingView

IMPLEMENT_DYNCREATE(CCurveDrawingView, CView)

BEGIN_MESSAGE_MAP(CCurveDrawingView, CView)
	//{{AFX_MSG_MAP(CCurveDrawingView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCurveDrawingView construction/destruction

CCurveDrawingView::CCurveDrawingView()
{
	// TODO: add construction code here

}

CCurveDrawingView::~CCurveDrawingView()
{
}

BOOL CCurveDrawingView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CCurveDrawingView drawing

void CCurveDrawingView::OnDraw(CDC* pDC)
{
	Graphics graphics(pDC->m_hDC);
	Pen pen(Color(255, 0, 0, 0), 3);

	// 좌표 지정
	Point points[] = {Point(30, 30), Point(120, 50), Point(170, 10),
		Point(150, 90), Point(90, 70), Point(50, 130)};

	graphics.DrawPolygon(&pen, points, 6);				// 다각형
	
	for(int i=0 ; i<6 ; i++) 
		points[i].X += 200;
	graphics.DrawClosedCurve(&pen, points, 6, 0.5f);	// 닫힌 커브

	for(i=0 ; i<6 ; i++) 
		points[i].X += 200;
	graphics.DrawClosedCurve(&pen, points, 6, 1);		// 닫힌 커브

	for(i=0 ; i<6 ; i++)
	{
		points[i].X -= 400;
		points[i].Y += 150;
	}
	graphics.DrawCurve(&pen, points, 6, 0);				// 열린 커브

	for(i=0 ; i<6 ; i++)
		points[i].X += 200;

	graphics.DrawCurve(&pen, points, 6, 0.5);			// 열린 커브

	for(i=0 ; i<6 ; i++)
		points[i].X += 200;

	graphics.DrawCurve(&pen, points, 6, 1);				// 열린 커브
}

/////////////////////////////////////////////////////////////////////////////
// CCurveDrawingView printing

BOOL CCurveDrawingView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CCurveDrawingView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CCurveDrawingView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CCurveDrawingView diagnostics

#ifdef _DEBUG
void CCurveDrawingView::AssertValid() const
{
	CView::AssertValid();
}

void CCurveDrawingView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CCurveDrawingDoc* CCurveDrawingView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CCurveDrawingDoc)));
	return (CCurveDrawingDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CCurveDrawingView message handlers
