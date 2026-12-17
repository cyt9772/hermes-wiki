// DashPatternView.cpp : implementation of the CDashPatternView class
//

#include "stdafx.h"
#include "DashPattern.h"

#include "DashPatternDoc.h"
#include "DashPatternView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDashPatternView

IMPLEMENT_DYNCREATE(CDashPatternView, CView)

BEGIN_MESSAGE_MAP(CDashPatternView, CView)
	//{{AFX_MSG_MAP(CDashPatternView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDashPatternView construction/destruction

CDashPatternView::CDashPatternView()
{
	// TODO: add construction code here

}

CDashPatternView::~CDashPatternView()
{
}

BOOL CDashPatternView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CDashPatternView drawing

void CDashPatternView::OnDraw(CDC* pDC)
{
	Graphics graphics(pDC->m_hDC);
	Pen pen(Color(255, 0, 0, 0), 3);

	pen.SetDashStyle(DashStyleSolid);		// 실선
	graphics.DrawLine(&pen, 50, 50, 400, 50);

	pen.SetDashStyle(DashStyleDash);			// 파선
	graphics.DrawLine(&pen, 50, 100, 400, 100);

	pen.SetDashStyle(DashStyleDot);			// 점선
	graphics.DrawLine(&pen, 50, 150, 400, 150); 

	pen.SetDashStyle(DashStyleDashDot);		// 일점 쇄선
	graphics.DrawLine(&pen, 50, 200, 400, 200); 

	pen.SetDashStyle(DashStyleDashDotDot);	// 이점 쇄선
	graphics.DrawLine(&pen, 50, 250, 400, 250); 

	pen.SetDashOffset(5);				// 시작점을 5 픽셀 이동
	graphics.DrawLine(&pen, 50, 260, 400, 260); 

	REAL dashVals[4] = {5, 1, 2, 1};
	pen.SetDashPattern(dashVals, 4);			// 사용자 정의 선 패턴
	graphics.DrawLine(&pen, 50, 310, 400, 310); 
}

/////////////////////////////////////////////////////////////////////////////
// CDashPatternView printing

BOOL CDashPatternView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CDashPatternView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CDashPatternView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CDashPatternView diagnostics

#ifdef _DEBUG
void CDashPatternView::AssertValid() const
{
	CView::AssertValid();
}

void CDashPatternView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CDashPatternDoc* CDashPatternView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CDashPatternDoc)));
	return (CDashPatternDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDashPatternView message handlers
