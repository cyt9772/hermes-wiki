// RentDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Video.h"
#include "RentDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CRentDlg dialog


CRentDlg::CRentDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CRentDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CRentDlg)
	m_nTapeID = 0;
	//}}AFX_DATA_INIT
}


void CRentDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CRentDlg)
	DDX_Text(pDX, IDC_EDIT1, m_nTapeID);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CRentDlg, CDialog)
	//{{AFX_MSG_MAP(CRentDlg)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CRentDlg message handlers
