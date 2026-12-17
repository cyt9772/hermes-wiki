// MakeRadioDlg.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "MakeRadioDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMakeRadioDlg dialog


CMakeRadioDlg::CMakeRadioDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CMakeRadioDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMakeRadioDlg)
	m_strGName = _T("");
	m_rdRadio = 1;
	m_strRadioValue = _T("");
	//}}AFX_DATA_INIT
}


void CMakeRadioDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMakeRadioDlg)
	DDX_Text(pDX, IDC_GROUBNAME, m_strGName);
	DDX_Radio(pDX, IDC_RADIOSELECT, m_rdRadio);
	DDX_Text(pDX, IDC_RADIOVALUE, m_strRadioValue);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CMakeRadioDlg, CDialog)
	//{{AFX_MSG_MAP(CMakeRadioDlg)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMakeRadioDlg message handlers
