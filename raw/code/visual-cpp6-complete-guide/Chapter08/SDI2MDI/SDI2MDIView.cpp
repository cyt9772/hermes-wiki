// SDI2MDIView.cpp : implementation of the CSDI2MDIView class
//

#include "stdafx.h"
#include "SDI2MDI.h"

#include "SDI2MDIDoc.h"
#include "SDI2MDIView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSDI2MDIView

IMPLEMENT_DYNCREATE(CSDI2MDIView, CView)

BEGIN_MESSAGE_MAP(CSDI2MDIView, CView)
	//{{AFX_MSG_MAP(CSDI2MDIView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSDI2MDIView construction/destruction

CSDI2MDIView::CSDI2MDIView()
{
	// TODO: add construction code here

}

CSDI2MDIView::~CSDI2MDIView()
{
}

BOOL CSDI2MDIView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CSDI2MDIView drawing

void CSDI2MDIView::OnDraw(CDC* pDC)
{
	CSDI2MDIDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CSDI2MDIView printing

BOOL CSDI2MDIView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CSDI2MDIView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CSDI2MDIView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CSDI2MDIView diagnostics

#ifdef _DEBUG
void CSDI2MDIView::AssertValid() const
{
	CView::AssertValid();
}

void CSDI2MDIView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CSDI2MDIDoc* CSDI2MDIView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CSDI2MDIDoc)));
	return (CSDI2MDIDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CSDI2MDIView message handlers
