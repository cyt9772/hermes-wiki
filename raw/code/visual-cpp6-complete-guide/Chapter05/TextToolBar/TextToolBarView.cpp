// TextToolBarView.cpp : implementation of the CTextToolBarView class
//

#include "stdafx.h"
#include "TextToolBar.h"

#include "TextToolBarDoc.h"
#include "TextToolBarView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTextToolBarView

IMPLEMENT_DYNCREATE(CTextToolBarView, CView)

BEGIN_MESSAGE_MAP(CTextToolBarView, CView)
	//{{AFX_MSG_MAP(CTextToolBarView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTextToolBarView construction/destruction

CTextToolBarView::CTextToolBarView()
{
	// TODO: add construction code here

}

CTextToolBarView::~CTextToolBarView()
{
}

BOOL CTextToolBarView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CTextToolBarView drawing

void CTextToolBarView::OnDraw(CDC* pDC)
{
	CTextToolBarDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CTextToolBarView printing

BOOL CTextToolBarView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CTextToolBarView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CTextToolBarView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CTextToolBarView diagnostics

#ifdef _DEBUG
void CTextToolBarView::AssertValid() const
{
	CView::AssertValid();
}

void CTextToolBarView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CTextToolBarDoc* CTextToolBarView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CTextToolBarDoc)));
	return (CTextToolBarDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CTextToolBarView message handlers
