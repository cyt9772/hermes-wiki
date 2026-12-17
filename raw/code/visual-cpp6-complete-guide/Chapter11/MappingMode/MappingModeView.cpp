// MappingModeView.cpp : implementation of the CMappingModeView class
//

#include "stdafx.h"
#include "MappingMode.h"

#include "MappingModeDoc.h"
#include "MappingModeView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMappingModeView

IMPLEMENT_DYNCREATE(CMappingModeView, CView)

BEGIN_MESSAGE_MAP(CMappingModeView, CView)
	//{{AFX_MSG_MAP(CMappingModeView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMappingModeView construction/destruction

CMappingModeView::CMappingModeView()
{
	// TODO: add construction code here

}

CMappingModeView::~CMappingModeView()
{
}

BOOL CMappingModeView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CMappingModeView drawing

void CMappingModeView::OnDraw(CDC* pDC)
{
	Graphics graphics(pDC->m_hDC);
	Pen pen(Color(255, 0, 0, 0), 3);

	// 픽셀 단위의 맵핑 모드
	graphics.SetPageUnit(UnitPixel);
	graphics.DrawRectangle(&pen, 30, 30, 60, 60);

	// 밀리미터 단위의 맵핑 모드
	graphics.SetPageUnit(UnitMillimeter);
	graphics.DrawRectangle(&pen, 30, 30, 60, 60);
}

/////////////////////////////////////////////////////////////////////////////
// CMappingModeView printing

BOOL CMappingModeView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CMappingModeView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CMappingModeView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CMappingModeView diagnostics

#ifdef _DEBUG
void CMappingModeView::AssertValid() const
{
	CView::AssertValid();
}

void CMappingModeView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CMappingModeDoc* CMappingModeView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CMappingModeDoc)));
	return (CMappingModeDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMappingModeView message handlers
