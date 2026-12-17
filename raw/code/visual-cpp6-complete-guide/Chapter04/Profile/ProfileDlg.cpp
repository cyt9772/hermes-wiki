// ProfileDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Profile.h"
#include "ProfileDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CProfileDlg dialog


CProfileDlg::CProfileDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CProfileDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CProfileDlg)
	m_strName1 = _T("");
	m_strName2 = _T("");
	m_nAge1 = 0;
	m_nAge2 = 0;
	m_bMarried = FALSE;
	//}}AFX_DATA_INIT
}


void CProfileDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CProfileDlg)
	DDX_Control(pDX, IDC_EDIT4, m_ctrlAge);
	DDX_Control(pDX, IDC_EDIT3, m_ctrlName);
	DDX_Text(pDX, IDC_EDIT1, m_strName1);
	DDX_Text(pDX, IDC_EDIT3, m_strName2);
	DDX_Text(pDX, IDC_EDIT2, m_nAge1);
	DDX_Text(pDX, IDC_EDIT4, m_nAge2);
	DDX_Check(pDX, IDC_CHECK1, m_bMarried);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CProfileDlg, CDialog)
	//{{AFX_MSG_MAP(CProfileDlg)
	ON_BN_CLICKED(IDC_CHECK1, OnCheck1)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CProfileDlg message handlers

BOOL CProfileDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	m_ctrlName.EnableWindow(FALSE);
	m_ctrlAge.EnableWindow(FALSE);
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void CProfileDlg::OnCheck1() 
{
	UpdateData(TRUE);
	
	m_ctrlName.EnableWindow(m_bMarried);
	m_ctrlAge.EnableWindow(m_bMarried);
}
