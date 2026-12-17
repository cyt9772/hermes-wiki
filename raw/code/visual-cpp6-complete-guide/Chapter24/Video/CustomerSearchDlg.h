#if !defined(AFX_CUSTOMERSEARCHDLG_H__8CC80ECC_D138_4CBA_852D_03C57D30BEAF__INCLUDED_)
#define AFX_CUSTOMERSEARCHDLG_H__8CC80ECC_D138_4CBA_852D_03C57D30BEAF__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// CustomerSearchDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CCustomerSearchDlg dialog

class CCustomerSearchDlg : public CDialog
{
// Construction
public:
	CCustomerSearchDlg(CWnd* pParent = NULL);   // standard constructor
	CString m_strSQL;

// Dialog Data
	//{{AFX_DATA(CCustomerSearchDlg)
	enum { IDD = IDD_SEARCH };
	CComboBox	m_ctrlCombo;
	CString	m_strQuery;
	int		m_nSelect;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCustomerSearchDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CCustomerSearchDlg)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CUSTOMERSEARCHDLG_H__8CC80ECC_D138_4CBA_852D_03C57D30BEAF__INCLUDED_)
