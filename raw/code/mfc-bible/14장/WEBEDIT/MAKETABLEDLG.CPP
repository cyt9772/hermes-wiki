// MakeTableDlg.cpp : implementation file
//

#include "stdafx.h"
#include "WebEditor.h"
#include "MakeTableDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMakeTableDlg dialog


CMakeTableDlg::CMakeTableDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CMakeTableDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMakeTableDlg)
	m_tbrowSpin = 0;
	m_tbdataSpin = 0;
	m_tbBorderEdit = 0;
	m_tbHeightEdit = 0;
	m_tbPaddingEdit = 0;
	m_tbSpacingEdit = 0;
	m_tbWidthEdit = 0;
	//}}AFX_DATA_INIT
}


void CMakeTableDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMakeTableDlg)
	DDX_Text(pDX, IDC_TBROW_EDIT, m_tbrowSpin);
	DDX_Text(pDX, IDC_TBDATA_EDIT, m_tbdataSpin);
	DDX_Text(pDX, IDC_TBBORDER_EDIT, m_tbBorderEdit);
	DDX_Text(pDX, IDC_TBHEIGHT_EDIT, m_tbHeightEdit);
	DDX_Text(pDX, IDC_TBPADDING_EDIT, m_tbPaddingEdit);
	DDX_Text(pDX, IDC_TBSPACING_EDIT, m_tbSpacingEdit);
	DDX_Text(pDX, IDC_TBWIDTH_EDIT, m_tbWidthEdit);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CMakeTableDlg, CDialog)
	//{{AFX_MSG_MAP(CMakeTableDlg)
	ON_WM_VSCROLL()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMakeTableDlg message handlers

BOOL CMakeTableDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	CSpinButtonCtrl* pSpin=(CSpinButtonCtrl*)GetDlgItem(IDC_TBROW_SPIN);
	pSpin->SetRange(0,100);
	pSpin->SetPos(0);

    pSpin=(CSpinButtonCtrl*)GetDlgItem(IDC_TBDATA_SPIN);
	pSpin->SetRange(0,100);
	pSpin->SetPos(0);


	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void CMakeTableDlg::OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar) 
{
	
	if(nSBCode == SB_ENDSCROLL)
	{
		return;
	}
	if(pScrollBar->GetDlgCtrlID() == IDC_TBROW_SPIN)
	{
		CString strValue;
		strValue.Format("%d", nPos);
		((CSpinButtonCtrl*)pScrollBar)->GetBuddy()
									  ->SetWindowText(strValue);
	}

	if(pScrollBar->GetDlgCtrlID() == IDC_TBDATA_SPIN)
	{
		CString strValue;
		strValue.Format("%d", nPos);
		((CSpinButtonCtrl*)pScrollBar)->GetBuddy()
									  ->SetWindowText(strValue);
	}



	CDialog::OnVScroll(nSBCode, nPos, pScrollBar);
}
