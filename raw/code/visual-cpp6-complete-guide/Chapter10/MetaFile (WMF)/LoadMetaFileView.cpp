// LoadMetaFileView.cpp : implementation of the CLoadMetaFileView class
//

#include "stdafx.h"
#include "LoadMetaFile.h"

#include "LoadMetaFileDoc.h"
#include "LoadMetaFileView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CLoadMetaFileView

IMPLEMENT_DYNCREATE(CLoadMetaFileView, CView)

BEGIN_MESSAGE_MAP(CLoadMetaFileView, CView)
	//{{AFX_MSG_MAP(CLoadMetaFileView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CLoadMetaFileView construction/destruction

CLoadMetaFileView::CLoadMetaFileView()
{
	// TODO: add construction code here

}

CLoadMetaFileView::~CLoadMetaFileView()
{
}

BOOL CLoadMetaFileView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CLoadMetaFileView drawing

void CLoadMetaFileView::OnDraw(CDC* pDC)
{
	CLoadMetaFileDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	CRect rectClient;
	GetClientRect(rectClient);
	pDoc->m_meta.Display(pDC, rectClient);
}

/////////////////////////////////////////////////////////////////////////////
// CLoadMetaFileView printing

BOOL CLoadMetaFileView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CLoadMetaFileView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CLoadMetaFileView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CLoadMetaFileView diagnostics

#ifdef _DEBUG
void CLoadMetaFileView::AssertValid() const
{
	CView::AssertValid();
}

void CLoadMetaFileView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CLoadMetaFileDoc* CLoadMetaFileView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CLoadMetaFileDoc)));
	return (CLoadMetaFileDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CLoadMetaFileView message handlers
