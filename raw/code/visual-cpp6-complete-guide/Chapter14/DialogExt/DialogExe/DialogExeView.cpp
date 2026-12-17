// DialogExeView.cpp : implementation of the CDialogExeView class
//

#include "stdafx.h"
#include "DialogExe.h"

#include "DialogExeDoc.h"
#include "DialogExeView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDialogExeView

IMPLEMENT_DYNCREATE(CDialogExeView, CView)

BEGIN_MESSAGE_MAP(CDialogExeView, CView)
	//{{AFX_MSG_MAP(CDialogExeView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDialogExeView construction/destruction

CDialogExeView::CDialogExeView()
{
	// TODO: add construction code here

}

CDialogExeView::~CDialogExeView()
{
}

BOOL CDialogExeView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CDialogExeView drawing

void CDialogExeView::OnDraw(CDC* pDC)
{
	CDialogExeDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CDialogExeView printing

BOOL CDialogExeView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CDialogExeView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CDialogExeView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CDialogExeView diagnostics

#ifdef _DEBUG
void CDialogExeView::AssertValid() const
{
	CView::AssertValid();
}

void CDialogExeView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CDialogExeDoc* CDialogExeView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CDialogExeDoc)));
	return (CDialogExeDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDialogExeView message handlers
