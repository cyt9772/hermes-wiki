// TextServerView.cpp : implementation of the CTextServerView class
//

#include "stdafx.h"
#include "TextServer.h"

#include "TextServerDoc.h"
#include "TextServerView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTextServerView

IMPLEMENT_DYNCREATE(CTextServerView, CView)

BEGIN_MESSAGE_MAP(CTextServerView, CView)
	//{{AFX_MSG_MAP(CTextServerView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTextServerView construction/destruction

CTextServerView::CTextServerView()
{
	// TODO: add construction code here

}

CTextServerView::~CTextServerView()
{
}

BOOL CTextServerView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CTextServerView drawing

void CTextServerView::OnDraw(CDC* pDC)
{
	CTextServerDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	pDC->TextOut(pDoc->m_nX, pDoc->m_nY, pDoc->m_strText);
}

/////////////////////////////////////////////////////////////////////////////
// CTextServerView printing

BOOL CTextServerView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CTextServerView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CTextServerView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CTextServerView diagnostics

#ifdef _DEBUG
void CTextServerView::AssertValid() const
{
	CView::AssertValid();
}

void CTextServerView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CTextServerDoc* CTextServerView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CTextServerDoc)));
	return (CTextServerDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CTextServerView message handlers
