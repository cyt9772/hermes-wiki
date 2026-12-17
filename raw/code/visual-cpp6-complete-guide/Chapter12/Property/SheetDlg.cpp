// SheetDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Property.h"
#include "SheetDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSheetDlg

IMPLEMENT_DYNAMIC(CSheetDlg, CPropertySheet)

CSheetDlg::CSheetDlg(UINT nIDCaption, CWnd* pParentWnd, UINT iSelectPage)
	:CPropertySheet(nIDCaption, pParentWnd, iSelectPage)
{
	AddPage(&m_page1);
	AddPage(&m_page2);
	AddPage(&m_page3);
}

CSheetDlg::CSheetDlg(LPCTSTR pszCaption, CWnd* pParentWnd, UINT iSelectPage)
	:CPropertySheet(pszCaption, pParentWnd, iSelectPage)
{
	AddPage(&m_page1);
	AddPage(&m_page2);
	AddPage(&m_page3);
}

CSheetDlg::~CSheetDlg()
{
}


BEGIN_MESSAGE_MAP(CSheetDlg, CPropertySheet)
	//{{AFX_MSG_MAP(CSheetDlg)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSheetDlg message handlers

CString CSheetDlg::UserInput()
{
	CString strSelected;
	strSelected = "다음과 같은 내용이 선택되었습니다.\n취미:";

	// 첫번째 페이지의 입력 내용
	switch(m_page1.m_nSelected)
	{
		case 0: strSelected += "음악감상\n"; break;
		case 1: strSelected += "영화감상\n"; break;
		case 2: strSelected += "독서\n"; break;
		case 3: strSelected += "기타\n"; break;
		default: strSelected += "선택되지 않음\n"; break;
	}

	// 두번째 페이지의 입력 내용
	strSelected += "학력:";
	switch(m_page2.m_nSelected)
	{
		case 0: strSelected += "중졸이하\n"; break;
		case 1: strSelected += "고졸\n"; break;
		case 2: strSelected += "대졸\n"; break;
		case 3: strSelected += "대학원 이상\n"; break;
		default: strSelected += "선택되지 않음\n"; break;
	}

	// 세번째 페이지의 입력 내용
	strSelected += "연령:";
	switch(m_page3.m_nSelected)
	{
		case 0: strSelected += "10대\n"; break;
		case 1: strSelected += "20대\n"; break;
		case 2: strSelected += "30대\n"; break;
		case 3: strSelected += "40대 이상\n"; break;
		default: strSelected += "선택되지 않음\n"; break;
	}
	return strSelected;
}
