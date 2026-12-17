// OutView.cpp : implementation of the COutView class
//

#include "stdafx.h"
#include "Out.h"

#include "OutDoc.h"
#include "OutView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// COutView

IMPLEMENT_DYNCREATE(COutView, CView)

BEGIN_MESSAGE_MAP(COutView, CView)
	//{{AFX_MSG_MAP(COutView)
	ON_COMMAND(ID_RECEIVEMAIL, OnReceivemail)
	ON_COMMAND(ID_SCHEDULE, OnSchedule)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// COutView construction/destruction

COutView::COutView()
{
	// TODO: add construction code here

}

COutView::~COutView()
{
}

BOOL COutView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// COutView drawing

void COutView::OnDraw(CDC* pDC)
{
	COutDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// COutView printing

BOOL COutView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void COutView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void COutView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// COutView diagnostics

#ifdef _DEBUG
void COutView::AssertValid() const
{
	CView::AssertValid();
}

void COutView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

COutDoc* COutView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(COutDoc)));
	return (COutDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// COutView message handlers

void COutView::OnReceivemail() 
{
	// TODO: Add your command handler code here
	
	AfxMessageBox("Clicked Receivemail!!");
}

void COutView::OnSchedule() 
{
	// TODO: Add your command handler code here
	
	AfxMessageBox("Clicked Schedule!!");
}
