// BtnDlg.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "BtnDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBtnDlg dialog


CBtnDlg::CBtnDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CBtnDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CBtnDlg)
	m_rdKind = 1;
	m_strBtnName = _T("");
	m_strBtnValue = _T("");
	//}}AFX_DATA_INIT
}


void CBtnDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CBtnDlg)
	DDX_Radio(pDX, IDC_RADIO_COMMON, m_rdKind);
	DDX_Text(pDX, IDC_BUTTONNAME, m_strBtnName);
	DDX_Text(pDX, IDC_BUTTONVALUE, m_strBtnValue);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CBtnDlg, CDialog)
	//{{AFX_MSG_MAP(CBtnDlg)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBtnDlg message handlers
