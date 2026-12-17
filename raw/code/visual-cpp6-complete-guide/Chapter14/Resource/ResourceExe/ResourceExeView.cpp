// ResourceExeView.cpp : implementation of the CResourceExeView class
//

#include "stdafx.h"
#include "ResourceExe.h"

#include "ResourceExeDoc.h"
#include "ResourceExeView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CResourceExeView

IMPLEMENT_DYNCREATE(CResourceExeView, CView)

BEGIN_MESSAGE_MAP(CResourceExeView, CView)
	//{{AFX_MSG_MAP(CResourceExeView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CResourceExeView construction/destruction

CResourceExeView::CResourceExeView()
{
	// TODO: add construction code here

}

CResourceExeView::~CResourceExeView()
{
}

BOOL CResourceExeView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CResourceExeView drawing

void CResourceExeView::OnDraw(CDC* pDC)
{
	CResourceExeDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CResourceExeView printing

BOOL CResourceExeView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CResourceExeView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CResourceExeView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CResourceExeView diagnostics

#ifdef _DEBUG
void CResourceExeView::AssertValid() const
{
	CView::AssertValid();
}

void CResourceExeView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CResourceExeDoc* CResourceExeView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CResourceExeDoc)));
	return (CResourceExeDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CResourceExeView message handlers
