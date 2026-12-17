// CustomerSearchDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Video.h"
#include "CustomerSearchDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCustomerSearchDlg dialog


CCustomerSearchDlg::CCustomerSearchDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CCustomerSearchDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CCustomerSearchDlg)
	m_strQuery = _T("");
	m_nSelect = -1;
	//}}AFX_DATA_INIT
}


void CCustomerSearchDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CCustomerSearchDlg)
	DDX_Control(pDX, IDC_COMBO1, m_ctrlCombo);
	DDX_Text(pDX, IDC_EDIT1, m_strQuery);
	DDX_CBIndex(pDX, IDC_COMBO1, m_nSelect);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CCustomerSearchDlg, CDialog)
	//{{AFX_MSG_MAP(CCustomerSearchDlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCustomerSearchDlg message handlers

BOOL CCustomerSearchDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	m_ctrlCombo.AddString("고객 번호");
	m_ctrlCombo.AddString("이름");
	m_ctrlCombo.AddString("전화번호");
	m_ctrlCombo.SetCurSel(0);
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void CCustomerSearchDlg::OnOK() 
{
	if(UpdateData())
	{
		CString str = _T("SELECT nCustomerID, strName, strPhone, strAddress, strRegidentID FROM Customer WHERE");

		switch(m_nSelect)
		{
		case 0:
			m_strSQL.Format("%s nCustomerID = %s", str, m_strQuery);
			break;
		case 1: 
			m_strSQL.Format("%s strName = '%s'", str, m_strQuery);
			break;
		case 2:
			m_strSQL.Format("%s strPhone = '%s'", str, m_strQuery);
			break;
		}
	}
	
	CDialog::OnOK();
}
