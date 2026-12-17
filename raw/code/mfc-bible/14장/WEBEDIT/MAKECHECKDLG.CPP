// MakeCheckDlg.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "MakeCheckDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMakeCheckDlg dialog


CMakeCheckDlg::CMakeCheckDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CMakeCheckDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMakeCheckDlg)
	m_rdCheck = 1;
	m_strCheckName = _T("");
	m_strCheckValue = _T("");
	//}}AFX_DATA_INIT
}


void CMakeCheckDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMakeCheckDlg)
	DDX_Radio(pDX, IDC_RADIO_CHECKED, m_rdCheck);
	DDX_Text(pDX, IDC_EDIT_NAME, m_strCheckName);
	DDX_Text(pDX, IDC_EDIT_VALUE, m_strCheckValue);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CMakeCheckDlg, CDialog)
	//{{AFX_MSG_MAP(CMakeCheckDlg)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMakeCheckDlg message handlers
