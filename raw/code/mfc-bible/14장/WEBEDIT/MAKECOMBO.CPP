// MakeCombo.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "MakeCombo.h"
#include "ListDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMakeCombo dialog


CMakeCombo::CMakeCombo(CWnd* pParent /*=NULL*/)
	: CDialog(CMakeCombo::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMakeCombo)
	m_strComboName = _T("");
	m_strComboHeight = _T("1");
	m_rdCombo = 1;
	//}}AFX_DATA_INIT
}


void CMakeCombo::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMakeCombo)
	DDX_Text(pDX, IDC_NAME, m_strComboName);
	DDX_Text(pDX, ID_COMBOHEIGHT, m_strComboHeight);
	DDX_Radio(pDX, IDC_YES, m_rdCombo);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CMakeCombo, CDialog)
	//{{AFX_MSG_MAP(CMakeCombo)
	ON_BN_CLICKED(IDC_ADD, OnAdd)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMakeCombo message handlers

void CMakeCombo::OnAdd() 
{
	CListDlg dlg;
	dlg.m_strCaption="선택 항목 추가";
	if(dlg.DoModal()==IDOK)
	{
		CListBox* pListI=(CListBox*)GetDlgItem(IDC_LISTITEM);
		CListBox* pListS=(CListBox*)GetDlgItem(IDC_LISTSTATUS);
		CListBox* pListV=(CListBox*)GetDlgItem(IDC_LISTVALUE);

		if(dlg.m_strSelectName!="")
		{
			CString str;
			if(dlg.m_strSelectValue=="")
				dlg.m_strSelectValue=dlg.m_strSelectName;

			if(dlg.m_rdSelect==0)
				str="예";
			else
				str="아니요";

			pListI->AddString(dlg.m_strSelectName);
			pListS->AddString(str);
			pListV->AddString(dlg.m_strSelectValue);
		}
	}

}

void CMakeCombo::OnOK() 
{
	CListBox* pListI=(CListBox*)GetDlgItem(IDC_LISTITEM);
	CListBox* pListS=(CListBox*)GetDlgItem(IDC_LISTSTATUS);
	CListBox* pListV=(CListBox*)GetDlgItem(IDC_LISTVALUE);

	int nIndex=pListI->GetCount();
	m_nCount=nIndex;
	for(int i=0;i<nIndex;i++)
	{
		CString strItem;
		CString strStatus;
		CString strValue;

		pListI->GetText(i,strItem);
		pListS->GetText(i,strStatus);
		pListV->GetText(i,strValue);

		m_strItemArray.Add(strItem);
		m_strStatusArray.Add(strStatus);
		m_strValueArray.Add(strValue);
	}

	CDialog::OnOK();
}
