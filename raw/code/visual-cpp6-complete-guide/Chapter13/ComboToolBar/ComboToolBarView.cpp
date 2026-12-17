// ComboToolBarView.cpp : implementation of the CComboToolBarView class
//

#include "stdafx.h"
#include "ComboToolBar.h"

#include "ComboToolBarDoc.h"
#include "ComboToolBarView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CComboToolBarView

IMPLEMENT_DYNCREATE(CComboToolBarView, CView)

BEGIN_MESSAGE_MAP(CComboToolBarView, CView)
	//{{AFX_MSG_MAP(CComboToolBarView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CComboToolBarView construction/destruction

CComboToolBarView::CComboToolBarView()
{
	// TODO: add construction code here

}

CComboToolBarView::~CComboToolBarView()
{
}

BOOL CComboToolBarView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CComboToolBarView drawing

void CComboToolBarView::OnDraw(CDC* pDC)
{
	CComboToolBarDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CComboToolBarView printing

BOOL CComboToolBarView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CComboToolBarView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CComboToolBarView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CComboToolBarView diagnostics

#ifdef _DEBUG
void CComboToolBarView::AssertValid() const
{
	CView::AssertValid();
}

void CComboToolBarView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CComboToolBarDoc* CComboToolBarView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CComboToolBarDoc)));
	return (CComboToolBarDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CComboToolBarView message handlers
