// RadioDlg.cpp : implementation file
//

#include "stdafx.h"
#include "dialogexample.h"
#include "RadioDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CRadioDlg dialog


CRadioDlg::CRadioDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CRadioDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CRadioDlg)
	m_nPayment = 0;
	m_nDelivery = 0;
	//}}AFX_DATA_INIT
}


void CRadioDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CRadioDlg)
	DDX_Radio(pDX, IDC_RADIO1, m_nPayment);
	DDX_Radio(pDX, IDC_RADIO4, m_nDelivery);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CRadioDlg, CDialog)
	//{{AFX_MSG_MAP(CRadioDlg)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CRadioDlg message handlers
