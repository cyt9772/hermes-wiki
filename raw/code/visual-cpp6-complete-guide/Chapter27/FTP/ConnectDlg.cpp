// FtpDlg.cpp : implementation file
//

#include "stdafx.h"
#include "FTP.h"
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
	m_strPassword = _T("");
	m_strAddress = _T("");
	m_strName = _T("");
	m_bAnonymous = FALSE;
	//}}AFX_DATA_INIT
}


void CConnectDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CConnectDlg)
	DDX_Control(pDX, IDC_PASSWORD, m_ctrlPassword);
	DDX_Control(pDX, IDC_IP_ADDRESS, m_ctrlFtpAddress);
	DDX_Control(pDX, IDC_NAME, m_ctrlName);
	DDX_Text(pDX, IDC_PASSWORD, m_strPassword);
	DDX_CBString(pDX, IDC_IP_ADDRESS, m_strAddress);
	DDX_CBString(pDX, IDC_NAME, m_strName);
	DDX_Check(pDX, IDC_CHECK1, m_bAnonymous);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CConnectDlg, CDialog)
	//{{AFX_MSG_MAP(CConnectDlg)
	ON_BN_CLICKED(IDC_CHECK1, OnCheck1)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CConnectDlg message handlers

BOOL CConnectDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();

	CWinApp *pApp = AfxGetApp();
	int i;
	CString strName, strAddress;

	// 레지스트리에 기억해 두었던 주소를 읽어옴
	for ( i = 0 ; i < 10 ; i++ ) {
		strName.Format("이름(FTP)%d",i);
		strAddress.Format("주소(FTP)%d",i);
		m_strPreName[i] = pApp->GetProfileString("이전(FTP)",strName);
		m_strPreAddress[i] = pApp->GetProfileString("이전(FTP)",strAddress);

		if(!m_strPreName[i].IsEmpty())
			m_ctrlName.AddString(m_strPreName[i]);
		if(!m_strPreAddress[i].IsEmpty())
			m_ctrlFtpAddress.AddString(m_strPreAddress[i]);
	}
	m_ctrlName.SetCurSel(0);
	m_ctrlFtpAddress.SetCurSel(0);

	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void CConnectDlg::OnOK() 
{
	UpdateData();

	CWinApp *pApp = AfxGetApp();
	BOOL bUpdate = TRUE;
	int i;

	for ( i = 0 ; i < 10 ; i++ ) {
		if(m_strName == m_strPreName[i])
			bUpdate = FALSE;
	}

	// 최근 접속한 다섯개의 주소를 레지스트리에 기억
	CString strName,strAddress;
	if( bUpdate ) {
		strName.Format("이름(FTP)0");
		strAddress.Format("주소(FTP)0");
		pApp->WriteProfileString("이전(FTP)",strName,m_strName);
		pApp->WriteProfileString("이전(FTP)",strAddress,m_strAddress);
		
		for ( i = 0 ; i < 9 ; i++ ) {
			strName.Format("이름(FTP)%d",i+1);
			strAddress.Format("주소(FTP)%d",i+1);
			pApp->WriteProfileString("이전(FTP)",strName,m_strPreName[i]);
			pApp->WriteProfileString("이전(FTP)",strAddress,m_strPreAddress[i]);
		}
	}	
	CDialog::OnOK();
}


void CConnectDlg::OnCheck1() 
{
	UpdateData();

	if(m_bAnonymous)
	{
		m_strPassword.Empty();
		m_strName.Empty();
		
		UpdateData(FALSE);
		
		m_ctrlName.EnableWindow(FALSE);
		m_ctrlPassword.EnableWindow(FALSE);
	}
	else
	{
		m_ctrlName.EnableWindow();
		m_ctrlPassword.EnableWindow();
	}
}
