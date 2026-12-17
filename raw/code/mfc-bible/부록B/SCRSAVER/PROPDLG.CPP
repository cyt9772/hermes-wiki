// PropDlg.cpp : implementation file
//

#include "stdafx.h"
#include "ScrSaver.h"
#include "PropDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CPropDlg dialog


CPropDlg::CPropDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CPropDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CPropDlg)
	m_strBlue = _T("");
	m_strGreen = _T("");
	m_strRed = _T("");
	m_strTextInfo = _T("");
	//}}AFX_DATA_INIT
}


void CPropDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CPropDlg)
	DDX_Text(pDX, IDC_EDIT_BLUE, m_strBlue);
	DDV_MaxChars(pDX, m_strBlue, 3);
	DDX_Text(pDX, IDC_EDIT_GREEN, m_strGreen);
	DDV_MaxChars(pDX, m_strGreen, 3);
	DDX_Text(pDX, IDC_EDIT_RED, m_strRed);
	DDV_MaxChars(pDX, m_strRed, 3);
	DDX_Text(pDX, IDC_TEXTINFO, m_strTextInfo);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CPropDlg, CDialog)
	//{{AFX_MSG_MAP(CPropDlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CPropDlg public functions

int CPropDlg::GetRed()
{
	return atoi(m_strRed);
}

int CPropDlg::GetGreen()
{
	return atoi(m_strGreen);
}

int CPropDlg::GetBlue()
{
	return atoi(m_strBlue);
}

CString CPropDlg::GetTextInfo()
{
	return m_strTextInfo;
}

/////////////////////////////////////////////////////////////////////////////
// CPropDlg message handlers

BOOL CPropDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	int		nRed, nGreen, nBlue;

	nRed = ::AfxGetApp()->GetProfileInt("COLOR", "Red", 0);
	nGreen = ::AfxGetApp()->GetProfileInt("COLOR", "Green", 0);
	nBlue = ::AfxGetApp()->GetProfileInt("COLOR", "Blue", 0);
	m_strTextInfo = ::AfxGetApp()->GetProfileString("INFO", "Text", "기냥 아무키나 누르셔!");

	m_strRed.Format("%d", nRed);
	m_strGreen.Format("%d", nGreen);
	m_strBlue.Format("%d", nBlue);

	UpdateData(FALSE);

	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}
