// MySheet.cpp : implementation file
//

#include "stdafx.h"
#include "GoodsAdmin.h"
#include "DeptPage.h"
#include "GoodsPage.h"
#include "MySheet.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMySheet

IMPLEMENT_DYNAMIC(CMySheet, CPropertySheet)

CMySheet::CMySheet(UINT nIDCaption, CWnd* pParentWnd, UINT iSelectPage)
	:CPropertySheet(nIDCaption, pParentWnd, iSelectPage)
{
}

CMySheet::CMySheet(LPCTSTR pszCaption, CWnd* pParentWnd, UINT iSelectPage)
	:CPropertySheet(pszCaption, pParentWnd, iSelectPage)
{
}

CMySheet::~CMySheet()
{
}


BEGIN_MESSAGE_MAP(CMySheet, CPropertySheet)
	//{{AFX_MSG_MAP(CMySheet)
	ON_WM_CREATE()
	ON_COMMAND(IDOK, OnOK)
	ON_COMMAND(IDCANCEL, OnCancel)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMySheet message handlers

void CMySheet::OnOK()
{
	LONG lParam;
	m_strDeptNo = deptPage.m_strDeptNo;
	lParam = (LONG)GetGoodsData(m_strDeptNo.GetBuffer(m_strDeptNo.GetLength()), m_goodsdt);
	if(!lParam)
	{
		MessageBox("데이터가 없습니다.");
		return;
	}
	//현재 CGoodsPage에 있으면 그냥 메시지를 날린다.
	if(GetActivePage() != &goodsPage)
		SetActivePage(&goodsPage);
	goodsPage.SendMessage(WM_SENDGOODS, 0, lParam);
}

void CMySheet::OnCancel()
{
	CPropertySheet::OnClose();
}

int CMySheet::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CPropertySheet::OnCreate(lpCreateStruct) == -1)
		return -1;
	// TODO: Add your specialized creation code here
	return 0;
}

int CMySheet::DoModal() 
{
	// TODO: Add your specialized code here and/or call the base class
	AddPage(&deptPage);
	AddPage(&goodsPage);
	return CPropertySheet::DoModal();
}
