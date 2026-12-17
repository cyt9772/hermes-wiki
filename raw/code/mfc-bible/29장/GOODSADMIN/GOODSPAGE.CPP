// GoodsPage.cpp : implementation file
//

#include "stdafx.h"
#include "GoodsAdmin.h"
#include "GoodsPage.h"
#include "MySheet.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGoodsPage property page

IMPLEMENT_DYNCREATE(CGoodsPage, CPropertyPage)

CGoodsPage::CGoodsPage() : CPropertyPage(CGoodsPage::IDD)
{
	//{{AFX_DATA_INIT(CGoodsPage)
	m_strGoodsMoney = _T("");
	m_strGoodsName = _T("");
	m_strMoney = _T("");
	m_strNumber = _T("");
	m_strStock = _T("");
	//}}AFX_DATA_INIT
	m_nIndex = 0;
}

CGoodsPage::~CGoodsPage()
{
}

void CGoodsPage::DoDataExchange(CDataExchange* pDX)
{
	CPropertyPage::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CGoodsPage)
	DDX_Text(pDX, IDC_GOODSMONEY_EDIT, m_strGoodsMoney);
	DDX_Text(pDX, IDC_GOODSNAME_EDIT, m_strGoodsName);
	DDX_Text(pDX, IDC_MONEY_EDIT, m_strMoney);
	DDX_Text(pDX, IDC_NUMBER_EDIT, m_strNumber);
	DDX_Text(pDX, IDC_STOCK_EDIT, m_strStock);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CGoodsPage, CPropertyPage)
	//{{AFX_MSG_MAP(CGoodsPage)
	ON_MESSAGE(WM_SENDGOODS, OnSendGoods)
	ON_BN_CLICKED(IDC_HOME_BTN, OnHomeBtn)
	ON_BN_CLICKED(IDC_PREV_BTN, OnPrevBtn)
	ON_BN_CLICKED(IDC_NEXT_BTN, OnNextBtn)
	ON_BN_CLICKED(IDC_END_BTN, OnEndBtn)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGoodsPage message handlers

LONG CGoodsPage::OnSendGoods(DWORD dwParam, LONG lParam)
{
	m_nIndex = (int)lParam - 1;
	m_nCount = 0;
	ViewData(m_nCount);
	return lParam;
}

void CGoodsPage::OnHomeBtn() 
{
	// TODO: Add your control notification handler code here
	m_nCount = 0;
	ViewData(m_nCount);
}

void CGoodsPage::OnPrevBtn() 
{
	// TODO: Add your control notification handler code here
	if(m_nCount == 0)
	{
		MessageBox("데이터의 처음입니다.");
		return;
	}
	else
		ViewData(--m_nCount);
}

void CGoodsPage::OnNextBtn() 
{
	// TODO: Add your control notification handler code here
	if(m_nCount >= m_nIndex)
	{
		MessageBox("데이터의 마지막입니다.");
		return;
	}
	else
		ViewData(++m_nCount);
}

void CGoodsPage::OnEndBtn() 
{
	// TODO: Add your control notification handler code here
	m_nCount = m_nIndex;
	ViewData(m_nCount);
}

void CGoodsPage::ViewData(int count)
{
	UpdateData(TRUE);

	//GetParent로 CMySheet의 레코드셋 변수를 가져온다.
	m_strGoodsName.Format("%s", ((CMySheet*)GetParent())->m_goodsdt[count].GoodsName);
	m_strGoodsMoney.Format("%.0f",((CMySheet*)GetParent())->m_goodsdt[count].GoodsMoney);
	m_strMoney.Format("%.0f", ((CMySheet*)GetParent())->m_goodsdt[count].money);
	m_strNumber.Format("%.0f", ((CMySheet*)GetParent())->m_goodsdt[count].orQuntity);
	m_strStock.Format("%.0f", ((CMySheet*)GetParent())->m_goodsdt[count].stored);

	UpdateData(FALSE);
}
