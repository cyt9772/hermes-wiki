// LeftPane.cpp : implementation file
//

#include "stdafx.h"
#include "RightPane.h"
#include "LeftPane.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CLeftPane

IMPLEMENT_DYNCREATE(CLeftPane, CFormView)

CLeftPane::CLeftPane()
	: CFormView(CLeftPane::IDD)
{
	//{{AFX_DATA_INIT(CLeftPane)
	//}}AFX_DATA_INIT
}

CLeftPane::~CLeftPane()
{
}

void CLeftPane::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CLeftPane)
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CLeftPane, CFormView)
	//{{AFX_MSG_MAP(CLeftPane)
	ON_BN_CLICKED(IDC_COLOR, OnColor)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CLeftPane diagnostics

#ifdef _DEBUG
void CLeftPane::AssertValid() const
{
	CFormView::AssertValid();
}

void CLeftPane::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CLeftPane message handlers


void CLeftPane::OnColor() 
{
	CColorDialog  dlg;

	if(dlg.DoModal() == IDOK)
	{
		GetDocument()->SetColor(dlg.GetColor());
	}
}

void CLeftPane::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint) 
{
	CRect rc = GetDocument()->GetRect();
	CString strInfo;
	strInfo.Format("[좌측 상단: %d, %d] [우측 상단: %d, %d]",
		rc.left, rc.top, rc.right, rc.bottom);
	SetDlgItemText(IDC_INFO, strInfo);


	if(GetDocument()->IsCircle())
	{
		SetDlgItemText(IDC_SHAPE, "[Circle]");
	}
	else
	{
		SetDlgItemText(IDC_SHAPE, "[Rectangle]");
	}

	COLORREF color = GetDocument()->GetColor();
	strInfo.Format("R:%d, G:%d, B:%d", 
		GetRValue(color), GetGValue(color), GetBValue(color));
	SetDlgItemText(IDC_RGB, strInfo);
}
