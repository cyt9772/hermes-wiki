// ListDlg.cpp : implementation file
//

#include "stdafx.h"
#include "server.h"
#include "ListDlg.h"
#include "Part.h"
#include "Section.h"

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
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
}


void CListDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CListDlg)
	DDX_Control(pDX, IDC_REMOTEDATACTL1, m_Data);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CListDlg, CDialog)
	//{{AFX_MSG_MAP(CListDlg)
	ON_BN_CLICKED(IDC_LIST_PART, OnListPart)
	ON_BN_CLICKED(IDC_LIST_SECTION, OnListSection)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CListDlg message handlers

BOOL CListDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
//	m_Data.Refresh();
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void CListDlg::OnListPart() 
{   // 부서별로 검색해서 리스트에 보여주는 부분
	// TODO: Add your control notification handler code here
	CPart dlg;
	CString str;
	if(dlg.DoModal() == IDOK)
		str = dlg.m_Part;
		str = "Select * from DB where DB_Part = '" + str + "'";
		m_Data.SetSql(str);
		m_Data.Refresh();
}

void CListDlg::OnListSection() 
{   // 직책별로 검색해서 리스트에 보여주는 부분
	// TODO: Add your control notification handler code here
	CSection dlg;
	CString str;
	if(dlg.DoModal() == IDOK)
		str = dlg.m_Section;
		str = "Select * from DB where DB_Section = '" + str + "'";
		m_Data.SetSql(str);
		m_Data.Refresh();
}
