// ConectDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Godori.h"
#include "ConectDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CConectDlg dialog


CConectDlg::CConectDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CConectDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CConectDlg)
	m_Pass = _T("");
	m_ID = _T("");
	//}}AFX_DATA_INIT
}


void CConectDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CConectDlg)
	DDX_Text(pDX, IDC_PASS, m_Pass);
	DDV_MaxChars(pDX, m_Pass, 8);
	DDX_Text(pDX, IDC_ID, m_ID);
	DDV_MaxChars(pDX, m_ID, 8);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CConectDlg, CDialog)
	//{{AFX_MSG_MAP(CConectDlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CConectDlg message handlers

void CConectDlg::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(true);
	if ((m_ID == "")||(m_Pass==""))
	{
		AfxMessageBox("아이디를 입력하세요");
		return;
	}

	CDialog::OnOK();
}
