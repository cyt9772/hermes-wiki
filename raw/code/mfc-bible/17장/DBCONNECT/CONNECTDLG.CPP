// ConnectDlg.cpp : implementation file
//

#include "stdafx.h"
#include "DBConnect.h"
#include "ConnectDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CConnectDlg dialog


CConnectDlg::CConnectDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CConnectDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CConnectDlg)
	m_strPasswd = _T("");
	m_strAlias = _T("");
	m_strUser = _T("");
	//}}AFX_DATA_INIT
}


void CConnectDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CConnectDlg)
	DDX_Text(pDX, IDC_PASSWORD_EDIT, m_strPasswd);
	DDX_Text(pDX, IDC_ALIAS_EDIT, m_strAlias);
	DDX_Text(pDX, IDC_USER_EDIT, m_strUser);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CConnectDlg, CDialog)
	//{{AFX_MSG_MAP(CConnectDlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CConnectDlg message handlers

void CConnectDlg::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	if(m_strUser == "" || m_strPasswd == "")
	{
		MessageBox("User ID客 鞠龋甫 部苛 盲况 林技夸.");
		return;
	}
	CDialog::OnOK();
}
