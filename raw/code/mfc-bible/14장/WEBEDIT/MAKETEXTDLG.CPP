// MakeTextDlg.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "MakeTextDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMakeTextDlg dialog


CMakeTextDlg::CMakeTextDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CMakeTextDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMakeTextDlg)
	m_strTextValue = _T("");
	m_strBoxSize = _T("");
	m_strTextName = _T("");
	m_rdText = 1;
	//}}AFX_DATA_INIT
}


void CMakeTextDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMakeTextDlg)
	DDX_Text(pDX, IDC_FIRST_VALUE_EDIT, m_strTextValue);
	DDX_Text(pDX, IDC_INPUTBOXSIZE_EDIT, m_strBoxSize);
	DDX_Text(pDX, IDC_NAME_EDIT, m_strTextName);
	DDX_Radio(pDX, IDC_RADIO_YES, m_rdText);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CMakeTextDlg, CDialog)
	//{{AFX_MSG_MAP(CMakeTextDlg)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMakeTextDlg message handlers
