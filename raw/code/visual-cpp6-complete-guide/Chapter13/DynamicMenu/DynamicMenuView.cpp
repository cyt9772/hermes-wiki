// DynamicMenuView.cpp : implementation of the CDynamicMenuView class
//

#include "stdafx.h"
#include "DynamicMenu.h"

#include "DynamicMenuDoc.h"
#include "DynamicMenuView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDynamicMenuView

IMPLEMENT_DYNCREATE(CDynamicMenuView, CView)

BEGIN_MESSAGE_MAP(CDynamicMenuView, CView)
	//{{AFX_MSG_MAP(CDynamicMenuView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDynamicMenuView construction/destruction

CDynamicMenuView::CDynamicMenuView()
{
	// TODO: add construction code here

}

CDynamicMenuView::~CDynamicMenuView()
{
}

BOOL CDynamicMenuView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CDynamicMenuView drawing

void CDynamicMenuView::OnDraw(CDC* pDC)
{
	CDynamicMenuDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CDynamicMenuView printing

BOOL CDynamicMenuView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CDynamicMenuView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CDynamicMenuView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CDynamicMenuView diagnostics

#ifdef _DEBUG
void CDynamicMenuView::AssertValid() const
{
	CView::AssertValid();
}

void CDynamicMenuView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CDynamicMenuDoc* CDynamicMenuView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CDynamicMenuDoc)));
	return (CDynamicMenuDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDynamicMenuView message handlers
