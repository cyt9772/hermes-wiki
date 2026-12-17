// LineDrawingView.cpp : implementation of the CLineDrawingView class
//

#include "stdafx.h"
#include "LineDrawing.h"

#include "LineDrawingDoc.h"
#include "LineDrawingView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CLineDrawingView

IMPLEMENT_DYNCREATE(CLineDrawingView, CView)

BEGIN_MESSAGE_MAP(CLineDrawingView, CView)
	//{{AFX_MSG_MAP(CLineDrawingView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CLineDrawingView construction/destruction

CLineDrawingView::CLineDrawingView()
{
	// TODO: add construction code here

}

CLineDrawingView::~CLineDrawingView()
{
}

BOOL CLineDrawingView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CLineDrawingView drawing

void CLineDrawingView::OnDraw(CDC* pDC)
{
	Graphics graphics(pDC->m_hDC);
	Pen pen(Color(255, 0, 0, 0), 3);

	graphics.DrawLine(&pen, 50, 50, 500, 50);
	graphics.DrawRectangle(&pen, 50, 100, 200, 100);
	graphics.DrawEllipse(&pen, 300, 100, 200, 100);
	graphics.DrawPie(&pen, 50, 250, 200, 200, 225, 90);
	graphics.DrawArc(&pen, 300, 250, 200, 200, 225, 90);
}

/////////////////////////////////////////////////////////////////////////////
// CLineDrawingView printing

BOOL CLineDrawingView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CLineDrawingView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CLineDrawingView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CLineDrawingView diagnostics

#ifdef _DEBUG
void CLineDrawingView::AssertValid() const
{
	CView::AssertValid();
}

void CLineDrawingView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CLineDrawingDoc* CLineDrawingView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CLineDrawingDoc)));
	return (CLineDrawingDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CLineDrawingView message handlers
