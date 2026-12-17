// ProgressStatusBarView.cpp : implementation of the CProgressStatusBarView class
//

#include "stdafx.h"
#include "ProgressStatusBar.h"

#include "ProgressStatusBarDoc.h"
#include "ProgressStatusBarView.h"

#include "ProgressBar.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CProgressStatusBarView

IMPLEMENT_DYNCREATE(CProgressStatusBarView, CView)

BEGIN_MESSAGE_MAP(CProgressStatusBarView, CView)
	//{{AFX_MSG_MAP(CProgressStatusBarView)
	ON_WM_LBUTTONDOWN()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CProgressStatusBarView construction/destruction

CProgressStatusBarView::CProgressStatusBarView()
{
	// TODO: add construction code here

}

CProgressStatusBarView::~CProgressStatusBarView()
{
}

BOOL CProgressStatusBarView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CProgressStatusBarView drawing

void CProgressStatusBarView::OnDraw(CDC* pDC)
{
	CProgressStatusBarDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CProgressStatusBarView printing

BOOL CProgressStatusBarView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CProgressStatusBarView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CProgressStatusBarView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CProgressStatusBarView diagnostics

#ifdef _DEBUG
void CProgressStatusBarView::AssertValid() const
{
	CView::AssertValid();
}

void CProgressStatusBarView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CProgressStatusBarDoc* CProgressStatusBarView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CProgressStatusBarDoc)));
	return (CProgressStatusBarDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CProgressStatusBarView message handlers

void CProgressStatusBarView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	CProgressBar bar(_T("마우스 클릭 처리 중"));
	for (int i=0 ; i<100 ; i++)
	{
		bar.StepIt();
		Sleep(20);
	}
	CView::OnLButtonDown(nFlags, point);
}
