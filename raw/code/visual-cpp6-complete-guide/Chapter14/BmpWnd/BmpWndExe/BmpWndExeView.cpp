// BmpWndExeView.cpp : implementation of the CBmpWndExeView class
//

#include "stdafx.h"
#include "BmpWndExe.h"

#include "BmpWndExeDoc.h"
#include "BmpWndExeView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBmpWndExeView

IMPLEMENT_DYNCREATE(CBmpWndExeView, CView)

BEGIN_MESSAGE_MAP(CBmpWndExeView, CView)
	//{{AFX_MSG_MAP(CBmpWndExeView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBmpWndExeView construction/destruction

CBmpWndExeView::CBmpWndExeView()
{
	// TODO: add construction code here

}

CBmpWndExeView::~CBmpWndExeView()
{
}

BOOL CBmpWndExeView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CBmpWndExeView drawing

void CBmpWndExeView::OnDraw(CDC* pDC)
{
	CBmpWndExeDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CBmpWndExeView printing

BOOL CBmpWndExeView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CBmpWndExeView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CBmpWndExeView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CBmpWndExeView diagnostics

#ifdef _DEBUG
void CBmpWndExeView::AssertValid() const
{
	CView::AssertValid();
}

void CBmpWndExeView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CBmpWndExeDoc* CBmpWndExeView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CBmpWndExeDoc)));
	return (CBmpWndExeDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CBmpWndExeView message handlers
