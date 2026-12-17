// GradientBrushView.cpp : implementation of the CGradientBrushView class
//

#include "stdafx.h"
#include "GradientBrush.h"

#include "GradientBrushDoc.h"
#include "GradientBrushView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGradientBrushView

IMPLEMENT_DYNCREATE(CGradientBrushView, CView)

BEGIN_MESSAGE_MAP(CGradientBrushView, CView)
	//{{AFX_MSG_MAP(CGradientBrushView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGradientBrushView construction/destruction

CGradientBrushView::CGradientBrushView()
{
	// TODO: add construction code here

}

CGradientBrushView::~CGradientBrushView()
{
}

BOOL CGradientBrushView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CGradientBrushView drawing

void CGradientBrushView::OnDraw(CDC* pDC)
{
	CGradientBrushDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	Graphics graphics(pDC->m_hDC);
	
	// 선형 그레디언트 브러시
	LinearGradientBrush linerBrush(Point(50, 100), Point(250, 200), 
		Color(255, 255, 0, 0), Color(255, 0,0,255));
	graphics.FillRectangle(&linerBrush, 50, 100, 200, 100);	// 사각형

	// 패스 그레디언트 브러시
	GraphicsPath path;
	path.AddEllipse(300, 100, 200, 100);

	int count = 1;
	PathGradientBrush pathBrush(&path);
	pathBrush.SetCenterColor(Color(255, 255, 0, 0));
	pathBrush.SetSurroundColors(&Color(255, 255, 255, 0), &count);

	graphics.FillEllipse(&pathBrush, 300, 100, 200, 100);
}

/////////////////////////////////////////////////////////////////////////////
// CGradientBrushView printing

BOOL CGradientBrushView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CGradientBrushView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CGradientBrushView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CGradientBrushView diagnostics

#ifdef _DEBUG
void CGradientBrushView::AssertValid() const
{
	CView::AssertValid();
}

void CGradientBrushView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CGradientBrushDoc* CGradientBrushView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CGradientBrushDoc)));
	return (CGradientBrushDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGradientBrushView message handlers
