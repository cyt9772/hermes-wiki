// ListDB.cpp : implementation file
//

#include "stdafx.h"
#include "server.h"
#include "ListDB.h"
#include "part.h"
#include "section.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CListDB dialog


CListDB::CListDB(CWnd* pParent /*=NULL*/)
	: CDialog(CListDB::IDD, pParent)
{
	//{{AFX_DATA_INIT(CListDB)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
}


void CListDB::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CListDB)
	DDX_Control(pDX, IDC_REMOTEDATACTL1, m_DATA);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CListDB, CDialog)
	//{{AFX_MSG_MAP(CListDB)
	ON_BN_CLICKED(IDC_BUT1, OnBut1)
	ON_BN_CLICKED(IDC_BUT2, OnBut2)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CListDB message handlers

void CListDB::OnBut1() 
{
	// TODO: Add your control notification handler code here
	CPart dlg;
    CString str;
	if(dlg.DoModal() == IDOK)
		str = dlg.m_Part;
	str = "select * from db where DB_Part = '" + str + "'";
	m_DATA.SetSql(str);
	m_DATA.Refresh();
	
}

void CListDB::OnBut2() 
{
	// TODO: Add your control notification handler code here
	CSection dlg;
    CString str;
	if(dlg.DoModal() == IDOK)
		str = dlg.m_Section;
	str = "select * from db where DB_Section = '" + str + "'";
	m_DATA.SetSql(str);
	m_DATA.Refresh();
	
}
