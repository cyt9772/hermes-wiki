// SQLDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Namecard.h"
#include "SQLDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSQLDlg dialog


CSQLDlg::CSQLDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CSQLDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CSQLDlg)
	m_strFilter = _T("");
	//}}AFX_DATA_INIT
}


void CSQLDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CSQLDlg)
	DDX_Text(pDX, IDC_EDIT1, m_strFilter);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CSQLDlg, CDialog)
	//{{AFX_MSG_MAP(CSQLDlg)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSQLDlg message handlers
