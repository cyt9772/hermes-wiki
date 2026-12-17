// LookView.cpp : implementation of the CLookView class
//

#include "stdafx.h"
#include "Look.h"

#include "LookDoc.h"
#include "LookView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CLookView

IMPLEMENT_DYNCREATE(CLookView, CEditView)

BEGIN_MESSAGE_MAP(CLookView, CEditView)
	//{{AFX_MSG_MAP(CLookView)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CLookView construction/destruction

CLookView::CLookView()
{
	// TODO: add construction code here

}

CLookView::~CLookView()
{
}

BOOL CLookView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	BOOL bPreCreated = CEditView::PreCreateWindow(cs);
	cs.style &= ~(ES_AUTOHSCROLL|WS_HSCROLL);	// Enable word-wrapping

	return bPreCreated;
}

/////////////////////////////////////////////////////////////////////////////
// CLookView drawing

void CLookView::OnDraw(CDC* pDC)
{
	CLookDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CLookView diagnostics

#ifdef _DEBUG
void CLookView::AssertValid() const
{
	CEditView::AssertValid();
}

void CLookView::Dump(CDumpContext& dc) const
{
	CEditView::Dump(dc);
}

CLookDoc* CLookView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CLookDoc)));
	return (CLookDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CLookView message handlers

