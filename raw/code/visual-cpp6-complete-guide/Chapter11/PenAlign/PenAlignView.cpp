// PenAlignView.cpp : implementation of the CPenAlignView class
//

#include "stdafx.h"
#include "PenAlign.h"

#include "PenAlignDoc.h"
#include "PenAlignView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CPenAlignView

IMPLEMENT_DYNCREATE(CPenAlignView, CView)

BEGIN_MESSAGE_MAP(CPenAlignView, CView)
	//{{AFX_MSG_MAP(CPenAlignView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CPenAlignView construction/destruction

CPenAlignView::CPenAlignView()
{
	// TODO: add construction code here

}

CPenAlignView::~CPenAlignView()
{
}

BOOL CPenAlignView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CPenAlignView drawing

void CPenAlignView::OnDraw(CDC* pDC)
{
	Graphics graphics(pDC->m_hDC);

	Pen blackPen(Color(255, 0, 0, 0), 1);
	Pen greenPen(Color(255, 0, 255, 0), 10);

	greenPen.SetAlignment(PenAlignmentInset);
	graphics.DrawRectangle(&greenPen, 50, 50, 100, 100);
	graphics.DrawRectangle(&blackPen, 50, 50, 100, 100);

	greenPen.SetAlignment(PenAlignmentCenter);
	graphics.DrawRectangle(&greenPen, 180, 50, 100, 100);
	graphics.DrawRectangle(&blackPen, 180, 50, 100, 100);
}

/////////////////////////////////////////////////////////////////////////////
// CPenAlignView printing

BOOL CPenAlignView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CPenAlignView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CPenAlignView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CPenAlignView diagnostics

#ifdef _DEBUG
void CPenAlignView::AssertValid() const
{
	CView::AssertValid();
}

void CPenAlignView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CPenAlignDoc* CPenAlignView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CPenAlignDoc)));
	return (CPenAlignDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CPenAlignView message handlers
