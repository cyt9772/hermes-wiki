// ListDlg.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "ListDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CListDlg dialog


CListDlg::CListDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CListDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CListDlg)
	m_rdSelect = 1;
	m_strSelectName = _T("");
	m_strSelectValue = _T("");
	//}}AFX_DATA_INIT
}


void CListDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CListDlg)
	DDX_Radio(pDX, IDC_RDSELECT, m_rdSelect);
	DDX_Text(pDX, IDC_SELECTITEM, m_strSelectName);
	DDX_Text(pDX, IDC_SELECTVALUE, m_strSelectValue);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CListDlg, CDialog)
	//{{AFX_MSG_MAP(CListDlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CListDlg message handlers


BOOL CListDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	SetWindowText(m_strCaption);
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}
