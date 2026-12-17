// HelpTestView.cpp : implementation of the CHelpTestView class
//

#include "stdafx.h"
#include "HelpTest.h"

#include "HelpTestDoc.h"
#include "HelpTestView.h"
//
#include <afxpriv.h>
#include "HelpID.h"
//

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CHelpTestView

IMPLEMENT_DYNCREATE(CHelpTestView, CListView)

BEGIN_MESSAGE_MAP(CHelpTestView, CListView)
	//{{AFX_MSG_MAP(CHelpTestView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	ON_MESSAGE(WM_HELPHITTEST, OnHelpHitTest)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CListView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CListView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CListView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHelpTestView construction/destruction

CHelpTestView::CHelpTestView()
{
	// TODO: add construction code here

}

CHelpTestView::~CHelpTestView()
{
}

BOOL CHelpTestView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CListView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CHelpTestView drawing

void CHelpTestView::OnDraw(CDC* pDC)
{
	CHelpTestDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	CListCtrl& refCtrl = GetListCtrl();
	refCtrl.InsertItem(0, "Item!");

	// TODO: add draw code for native data here
}

void CHelpTestView::OnInitialUpdate()
{
	CListView::OnInitialUpdate();


	// TODO: You may populate your ListView with items by directly accessing
	//  its list control through a call to GetListCtrl().
}

/////////////////////////////////////////////////////////////////////////////
// CHelpTestView printing

BOOL CHelpTestView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CHelpTestView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CHelpTestView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CHelpTestView diagnostics

#ifdef _DEBUG
void CHelpTestView::AssertValid() const
{
	CListView::AssertValid();
}

void CHelpTestView::Dump(CDumpContext& dc) const
{
	CListView::Dump(dc);
}

CHelpTestDoc* CHelpTestView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CHelpTestDoc)));
	return (CHelpTestDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CHelpTestView message handlers
void CHelpTestView::OnStyleChanged(int nStyleType, LPSTYLESTRUCT lpStyleStruct)
{
	//TODO: add code to react to the user changing the view style of your window
}

LRESULT CHelpTestView::OnHelpHitTest(WPARAM wParam, LPARAM lParam)
{
	return	HID_RIGHT_VIEW;
}
