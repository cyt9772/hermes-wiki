// OldBlasterView.cpp : implementation of the COldBlasterView class
//

#include "stdafx.h"
#include "OldBlaster.h"

#include "OldBlasterDoc.h"
#include "OldBlasterView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// COldBlasterView

IMPLEMENT_DYNCREATE(COldBlasterView, CView)

BEGIN_MESSAGE_MAP(COldBlasterView, CView)
	//{{AFX_MSG_MAP(COldBlasterView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// COldBlasterView construction/destruction

COldBlasterView::COldBlasterView()
{
	// TODO: add construction code here

}

COldBlasterView::~COldBlasterView()
{
}

BOOL COldBlasterView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// COldBlasterView drawing

void COldBlasterView::OnDraw(CDC* pDC)
{
	COldBlasterDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// COldBlasterView diagnostics

#ifdef _DEBUG
void COldBlasterView::AssertValid() const
{
	CView::AssertValid();
}

void COldBlasterView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

COldBlasterDoc* COldBlasterView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(COldBlasterDoc)));
	return (COldBlasterDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// COldBlasterView message handlers
