// SpinDlg.cpp : implementation file
//

#include "stdafx.h"
#include "DialogExample.h"
#include "SpinDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSpinDlg dialog


CSpinDlg::CSpinDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CSpinDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CSpinDlg)
	m_nAmount = 0;
	//}}AFX_DATA_INIT
}


void CSpinDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CSpinDlg)
	DDX_Control(pDX, IDC_SPIN1, m_ctrlSpin);
	DDX_Text(pDX, IDC_EDIT1, m_nAmount);
	DDV_MinMaxInt(pDX, m_nAmount, 0, 100);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CSpinDlg, CDialog)
	//{{AFX_MSG_MAP(CSpinDlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSpinDlg message handlers

BOOL CSpinDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	m_ctrlSpin.SetRange(0, 100);
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}
