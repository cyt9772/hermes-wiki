// Connect.cpp : implementation file
// 연결 다이얼로그 박스.
#include "stdafx.h"
#include "client.h"
#include "Connect.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CConnect dialog

CConnect::CConnect(CWnd* pParent /*=NULL*/)
	: CDialog(CConnect::IDD, pParent)
{
	//{{AFX_DATA_INIT(CConnect)
	m_id = _T("");
	m_name = _T("");
	m_pass = _T("");
	//}}AFX_DATA_INIT
}

void CConnect::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CConnect)
	DDX_Text(pDX, IDC__DLG_ID, m_id);
	DDX_Text(pDX, IDC_DLG_NAME, m_name);
	DDX_Text(pDX, IDC_DLG_PASS, m_pass);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CConnect, CDialog)
	//{{AFX_MSG_MAP(CConnect)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CConnect message handlers

void CConnect::OnOK() 
{
	GetDlgItemText(IDC_IPADDRESS1, m_strAddress);
	CDialog::OnOK();
}
