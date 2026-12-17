// VideoShop2View.cpp : implementation of the CVideoShop2View class
//

#include "stdafx.h"
#include "VideoShop2.h"

#include "VideoShop2Set.h"
#include "VideoShop2Doc.h"
#include "VideoShop2View.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CVideoShop2View

IMPLEMENT_DYNCREATE(CVideoShop2View, CRecordView)

BEGIN_MESSAGE_MAP(CVideoShop2View, CRecordView)
	//{{AFX_MSG_MAP(CVideoShop2View)
	ON_WM_DESTROY()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CRecordView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CRecordView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CRecordView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CVideoShop2View construction/destruction

CVideoShop2View::CVideoShop2View()
	: CRecordView(CVideoShop2View::IDD)
{
	//{{AFX_DATA_INIT(CVideoShop2View)
	m_pSet = NULL;
	//}}AFX_DATA_INIT
	// TODO: add construction code here

}

CVideoShop2View::~CVideoShop2View()
{
}

void CVideoShop2View::DoDataExchange(CDataExchange* pDX)
{
	CRecordView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CVideoShop2View)
	DDX_FieldText(pDX, IDC_ADDRESS_EDIT, m_pSet->m_ADDRESS, m_pSet);
	DDX_FieldText(pDX, IDC_NAME_EDIT, m_pSet->m_NAME, m_pSet);
	DDX_FieldText(pDX, IDC_TEL_EDIT, m_pSet->m_TEL, m_pSet);
	//}}AFX_DATA_MAP
}

BOOL CVideoShop2View::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CRecordView::PreCreateWindow(cs);
}

void CVideoShop2View::OnInitialUpdate()
{
	m_pSet = &GetDocument()->m_videoShop2Set;
	if(m_pSet->IsOpen())
		m_pSet->Close();

	m_pSet->Open();
	CRecordView::OnInitialUpdate();
}

/////////////////////////////////////////////////////////////////////////////
// CVideoShop2View printing

BOOL CVideoShop2View::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CVideoShop2View::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CVideoShop2View::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CVideoShop2View diagnostics

#ifdef _DEBUG
void CVideoShop2View::AssertValid() const
{
	CRecordView::AssertValid();
}

void CVideoShop2View::Dump(CDumpContext& dc) const
{
	CRecordView::Dump(dc);
}

CVideoShop2Doc* CVideoShop2View::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CVideoShop2Doc)));
	return (CVideoShop2Doc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CVideoShop2View database support
CRecordset* CVideoShop2View::OnGetRecordset()
{
	return m_pSet;
}


/////////////////////////////////////////////////////////////////////////////
// CVideoShop2View message handlers

BOOL CVideoShop2View::OnMove(UINT nIDMoveCommand) 
{
	// TODO: Add your specialized code here and/or call the base class
	switch (nIDMoveCommand)
	{
	case ID_RECORD_PREV:
		if(m_pSet->IsBOF())
			break;
		m_pSet->MovePrev();
		break;
	case ID_RECORD_FIRST:
		m_pSet->MoveFirst();
		break;
	case ID_RECORD_NEXT:
		if(m_pSet->IsEOF())
			break;
		m_pSet->MoveNext();
		break;
	case ID_RECORD_LAST:
		m_pSet->MoveLast();
		break;
	default:
		ASSERT(FALSE);
		break;
	}
	UpdateData(FALSE);

	return TRUE;
}

void CVideoShop2View::OnDestroy() 
{
	CRecordView::OnDestroy();
	
	// TODO: Add your message handler code here
	if(m_pSet->IsOpen())
		m_pSet->Close();
}
