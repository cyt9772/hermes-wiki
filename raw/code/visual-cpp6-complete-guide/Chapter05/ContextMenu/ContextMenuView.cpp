// ContextMenuView.cpp : implementation of the CContextMenuView class
//

#include "stdafx.h"
#include "ContextMenu.h"

#include "ContextMenuDoc.h"
#include "ContextMenuView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CContextMenuView

IMPLEMENT_DYNCREATE(CContextMenuView, CView)

BEGIN_MESSAGE_MAP(CContextMenuView, CView)
	//{{AFX_MSG_MAP(CContextMenuView)
	ON_WM_CONTEXTMENU()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CContextMenuView construction/destruction

CContextMenuView::CContextMenuView()
{
	// TODO: add construction code here

}

CContextMenuView::~CContextMenuView()
{
}

BOOL CContextMenuView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CContextMenuView drawing

void CContextMenuView::OnDraw(CDC* pDC)
{
	CContextMenuDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CContextMenuView printing

BOOL CContextMenuView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CContextMenuView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CContextMenuView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CContextMenuView diagnostics

#ifdef _DEBUG
void CContextMenuView::AssertValid() const
{
	CView::AssertValid();
}

void CContextMenuView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CContextMenuDoc* CContextMenuView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CContextMenuDoc)));
	return (CContextMenuDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CContextMenuView message handlers

void CContextMenuView::OnContextMenu(CWnd* pWnd, CPoint point) 
{
	CMenu muTemp, *pContextMenu;
	muTemp.LoadMenu(IDR_MAINFRAME);
	pContextMenu = muTemp.GetSubMenu(0);
	pContextMenu->TrackPopupMenu(TPM_LEFTALIGN, point.x, point.y, AfxGetMainWnd());
}
