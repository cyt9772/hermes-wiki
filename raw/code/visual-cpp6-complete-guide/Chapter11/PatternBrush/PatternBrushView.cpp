// PatternBrushView.cpp : implementation of the CPatternBrushView class
//

#include "stdafx.h"
#include "PatternBrush.h"

#include "PatternBrushDoc.h"
#include "PatternBrushView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CPatternBrushView

IMPLEMENT_DYNCREATE(CPatternBrushView, CView)

BEGIN_MESSAGE_MAP(CPatternBrushView, CView)
	//{{AFX_MSG_MAP(CPatternBrushView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CPatternBrushView construction/destruction

CPatternBrushView::CPatternBrushView()
{
	// TODO: add construction code here

}

CPatternBrushView::~CPatternBrushView()
{
}

BOOL CPatternBrushView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CPatternBrushView drawing

void CPatternBrushView::OnDraw(CDC* pDC)
{
	Graphics graphics(pDC->m_hDC);

	for(int i=0 ; i<HatchStyleTotal ; i++)
	{
	  HatchBrush brush((Gdiplus::HatchStyle)i, Color(255, 0, 0, 0), Color(255,255, 255, 0));
	  graphics.FillRectangle(&brush, 20+(i%7)*90, 20+(i/7)*60, 80, 50);
	}
}

/////////////////////////////////////////////////////////////////////////////
// CPatternBrushView printing

BOOL CPatternBrushView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CPatternBrushView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CPatternBrushView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CPatternBrushView diagnostics

#ifdef _DEBUG
void CPatternBrushView::AssertValid() const
{
	CView::AssertValid();
}

void CPatternBrushView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CPatternBrushDoc* CPatternBrushView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CPatternBrushDoc)));
	return (CPatternBrushDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CPatternBrushView message handlers
