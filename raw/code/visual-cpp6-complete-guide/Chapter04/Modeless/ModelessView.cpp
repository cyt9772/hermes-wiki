// ModelessView.cpp : implementation of the CModelessView class
//

#include "stdafx.h"
#include "Modeless.h"

#include "ModelessDoc.h"
#include "ModelessView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CModelessView

IMPLEMENT_DYNCREATE(CModelessView, CView)

BEGIN_MESSAGE_MAP(CModelessView, CView)
	//{{AFX_MSG_MAP(CModelessView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CModelessView construction/destruction

CModelessView::CModelessView()
{
	// TODO: add construction code here

}

CModelessView::~CModelessView()
{
}

BOOL CModelessView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CModelessView drawing

void CModelessView::OnDraw(CDC* pDC)
{
	CModelessDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CModelessView printing

BOOL CModelessView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CModelessView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CModelessView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CModelessView diagnostics

#ifdef _DEBUG
void CModelessView::AssertValid() const
{
	CView::AssertValid();
}

void CModelessView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CModelessDoc* CModelessView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CModelessDoc)));
	return (CModelessDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CModelessView message handlers
