// PenThicknessDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Draw.h"
#include "PenThicknessDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CPenThicknessDlg dialog


CPenThicknessDlg::CPenThicknessDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CPenThicknessDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CPenThicknessDlg)
	m_nPenThickness = 0;
	//}}AFX_DATA_INIT
}


void CPenThicknessDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CPenThicknessDlg)
	DDX_Control(pDX, IDC_SPIN1, m_ctrlSpin);
	DDX_Text(pDX, IDC_EDIT1, m_nPenThickness);
	DDV_MinMaxInt(pDX, m_nPenThickness, 1, 20);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CPenThicknessDlg, CDialog)
	//{{AFX_MSG_MAP(CPenThicknessDlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CPenThicknessDlg message handlers

BOOL CPenThicknessDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	m_ctrlSpin.SetRange(1, 20);
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}
