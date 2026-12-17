// AdoDataView.cpp : implementation of the CAdoDataView class
//

#include "stdafx.h"
#include "AdoData.h"

#include "AdoDataDoc.h"
#include "AdoDataView.h"
#include "RsCgDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CAdoDataView

IMPLEMENT_DYNCREATE(CAdoDataView, CView)

BEGIN_MESSAGE_MAP(CAdoDataView, CView)
	//{{AFX_MSG_MAP(CAdoDataView)
	ON_COMMAND(ID_VIEW_CUSTOM, OnViewCustom)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CAdoDataView construction/destruction

CAdoDataView::CAdoDataView()
{
	// TODO: add construction code here

}

CAdoDataView::~CAdoDataView()
{
}

BOOL CAdoDataView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CAdoDataView drawing

void CAdoDataView::OnDraw(CDC* pDC)
{
	CAdoDataDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CAdoDataView printing

BOOL CAdoDataView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CAdoDataView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CAdoDataView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CAdoDataView diagnostics

#ifdef _DEBUG
void CAdoDataView::AssertValid() const
{
	CView::AssertValid();
}

void CAdoDataView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CAdoDataDoc* CAdoDataView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CAdoDataDoc)));
	return (CAdoDataDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CAdoDataView message handlers

void CAdoDataView::OnViewCustom() 
{
	// TODO: Add your command handler code here
	CRsCgDlg rDlg;
	rDlg.DoModal();
}
