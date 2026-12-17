// ToolBarExView.cpp : implementation of the CToolBarExView class
//

#include "stdafx.h"
#include "ToolBarEx.h"

#include "ToolBarExDoc.h"
#include "ToolBarExView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CToolBarExView

IMPLEMENT_DYNCREATE(CToolBarExView, CView)

BEGIN_MESSAGE_MAP(CToolBarExView, CView)
	//{{AFX_MSG_MAP(CToolBarExView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CToolBarExView construction/destruction

CToolBarExView::CToolBarExView()
{
	// TODO: add construction code here

}

CToolBarExView::~CToolBarExView()
{
}

BOOL CToolBarExView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CToolBarExView drawing

void CToolBarExView::OnDraw(CDC* pDC)
{
	CToolBarExDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CToolBarExView diagnostics

#ifdef _DEBUG
void CToolBarExView::AssertValid() const
{
	CView::AssertValid();
}

void CToolBarExView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CToolBarExDoc* CToolBarExView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CToolBarExDoc)));
	return (CToolBarExDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CToolBarExView message handlers
