// MultiLanguageView.cpp : implementation of the CMultiLanguageView class
//

#include "stdafx.h"
#include "MultiLanguage.h"

#include "MultiLanguageDoc.h"
#include "MultiLanguageView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMultiLanguageView

IMPLEMENT_DYNCREATE(CMultiLanguageView, CView)

BEGIN_MESSAGE_MAP(CMultiLanguageView, CView)
	//{{AFX_MSG_MAP(CMultiLanguageView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMultiLanguageView construction/destruction

CMultiLanguageView::CMultiLanguageView()
{
	// TODO: add construction code here

}

CMultiLanguageView::~CMultiLanguageView()
{
}

BOOL CMultiLanguageView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CMultiLanguageView drawing

void CMultiLanguageView::OnDraw(CDC* pDC)
{
	CMultiLanguageDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CMultiLanguageView printing

BOOL CMultiLanguageView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CMultiLanguageView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CMultiLanguageView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CMultiLanguageView diagnostics

#ifdef _DEBUG
void CMultiLanguageView::AssertValid() const
{
	CView::AssertValid();
}

void CMultiLanguageView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CMultiLanguageDoc* CMultiLanguageView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CMultiLanguageDoc)));
	return (CMultiLanguageDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMultiLanguageView message handlers
