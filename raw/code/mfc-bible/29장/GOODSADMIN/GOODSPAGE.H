#if !defined(AFX_GOODSPAGE_H__BBCCE282_5225_11D2_941F_006097DCA739__INCLUDED_)
#define AFX_GOODSPAGE_H__BBCCE282_5225_11D2_941F_006097DCA739__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// GoodsPage.h : header file
//

#define WM_SENDGOODS WM_USER

/////////////////////////////////////////////////////////////////////////////
// CGoodsPage dialog

class CGoodsPage : public CPropertyPage
{
	DECLARE_DYNCREATE(CGoodsPage)

// Construction
public:
	int m_nCount;
	void ViewData(int count);
	int m_nIndex;
	CGoodsPage();
	~CGoodsPage();

// Dialog Data
	//{{AFX_DATA(CGoodsPage)
	enum { IDD = IDD_GOODS_DLG };
	CString	m_strGoodsMoney;
	CString	m_strGoodsName;
	CString	m_strMoney;
	CString	m_strNumber;
	CString	m_strStock;
	//}}AFX_DATA


// Overrides
	// ClassWizard generate virtual function overrides
	//{{AFX_VIRTUAL(CGoodsPage)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	// Generated message map functions
	//{{AFX_MSG(CGoodsPage)
	afx_msg LONG OnSendGoods(DWORD, LONG);
	afx_msg void OnHomeBtn();
	afx_msg void OnPrevBtn();
	afx_msg void OnNextBtn();
	afx_msg void OnEndBtn();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()

};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GOODSPAGE_H__BBCCE282_5225_11D2_941F_006097DCA739__INCLUDED_)
