#if !defined(AFX_COMBODLG_H__46CA5160_7DC4_4FF2_B573_D3B9894DE5E3__INCLUDED_)
#define AFX_COMBODLG_H__46CA5160_7DC4_4FF2_B573_D3B9894DE5E3__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// ComboDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CComboDlg dialog

class CComboDlg : public CDialog
{
// Construction
public:
	void ShowAddress();
	CComboDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CComboDlg)
	enum { IDD = IDD_COMBOBOX };
	CComboBox	m_ctrlCity;
	CComboBox	m_ctrlGu;
	CComboBox	m_ctrlDong;
	int		m_nCity;
	int		m_nGu;
	int		m_nDong;
	CString	m_strRest;
	CString	m_strAddress;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CComboDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CComboDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSelchangeCombo1();
	afx_msg void OnSelchangeCombo2();
	afx_msg void OnSelchangeCombo3();
	afx_msg void OnChangeEdit1();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_COMBODLG_H__46CA5160_7DC4_4FF2_B573_D3B9894DE5E3__INCLUDED_)
