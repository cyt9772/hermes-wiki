// MakeTextareaDlg.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "MakeTextareaDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMakeTextareaDlg dialog


CMakeTextareaDlg::CMakeTextareaDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CMakeTextareaDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMakeTextareaDlg)
	m_strAreaName = _T("");
	m_strAreaValue = _T("");
	m_strAreaWidth = _T("");
	m_strAreaLine = _T("");
	//}}AFX_DATA_INIT
}


void CMakeTextareaDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMakeTextareaDlg)
	DDX_Text(pDX, IDC_AREANAME, m_strAreaName);
	DDX_Text(pDX, IDC_AREAVALUE, m_strAreaValue);
	DDX_Text(pDX, IDC_AREAWIDTH, m_strAreaWidth);
	DDX_Text(pDX, IDC_AREALINE, m_strAreaLine);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CMakeTextareaDlg, CDialog)
	//{{AFX_MSG_MAP(CMakeTextareaDlg)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMakeTextareaDlg message handlers
