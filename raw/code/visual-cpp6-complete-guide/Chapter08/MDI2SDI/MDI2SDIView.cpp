// MDI2SDIView.cpp : implementation of the CMDI2SDIView class
//

#include "stdafx.h"
#include "MDI2SDI.h"

#include "MDI2SDIDoc.h"
#include "MDI2SDIView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMDI2SDIView

IMPLEMENT_DYNCREATE(CMDI2SDIView, CView)

BEGIN_MESSAGE_MAP(CMDI2SDIView, CView)
	//{{AFX_MSG_MAP(CMDI2SDIView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMDI2SDIView construction/destruction

CMDI2SDIView::CMDI2SDIView()
{
	// TODO: add construction code here

}

CMDI2SDIView::~CMDI2SDIView()
{
}

BOOL CMDI2SDIView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CMDI2SDIView drawing

void CMDI2SDIView::OnDraw(CDC* pDC)
{
	CMDI2SDIDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CMDI2SDIView printing

BOOL CMDI2SDIView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CMDI2SDIView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CMDI2SDIView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CMDI2SDIView diagnostics

#ifdef _DEBUG
void CMDI2SDIView::AssertValid() const
{
	CView::AssertValid();
}

void CMDI2SDIView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CMDI2SDIDoc* CMDI2SDIView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CMDI2SDIDoc)));
	return (CMDI2SDIDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMDI2SDIView message handlers
