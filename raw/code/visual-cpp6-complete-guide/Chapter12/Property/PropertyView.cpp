// PropertyView.cpp : implementation of the CPropertyView class
//

#include "stdafx.h"
#include "Property.h"

#include "PropertyDoc.h"
#include "PropertyView.h"

#include "SheetDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CPropertyView

IMPLEMENT_DYNCREATE(CPropertyView, CView)

BEGIN_MESSAGE_MAP(CPropertyView, CView)
	//{{AFX_MSG_MAP(CPropertyView)
	ON_COMMAND(ID_PROPERTY_SHEET, OnPropertySheet)
	ON_COMMAND(ID_WIZARD, OnWizard)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CPropertyView construction/destruction

CPropertyView::CPropertyView()
{
	// TODO: add construction code here

}

CPropertyView::~CPropertyView()
{
}

BOOL CPropertyView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CPropertyView drawing

void CPropertyView::OnDraw(CDC* pDC)
{
	CPropertyDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CPropertyView printing

BOOL CPropertyView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CPropertyView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CPropertyView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CPropertyView diagnostics

#ifdef _DEBUG
void CPropertyView::AssertValid() const
{
	CView::AssertValid();
}

void CPropertyView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CPropertyDoc* CPropertyView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CPropertyDoc)));
	return (CPropertyDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CPropertyView message handlers

void CPropertyView::OnPropertySheet() 
{
	CSheetDlg dlg(IDS_SHEET);

	if(dlg.DoModal() == IDOK)
	{
		AfxMessageBox(dlg.UserInput( ));
	}
}

void CPropertyView::OnWizard() 
{
	CSheetDlg dlg(IDS_SHEET);
	dlg.SetWizardMode( );
	if(dlg.DoModal() == ID_WIZFINISH)
	{
		AfxMessageBox(dlg.UserInput());
	}
}
