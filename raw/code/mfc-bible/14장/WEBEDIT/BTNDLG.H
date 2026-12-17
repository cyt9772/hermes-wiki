#if !defined(AFX_BTNDLG_H__2C1514D5_FEE5_11D1_853B_00504D005389__INCLUDED_)
#define AFX_BTNDLG_H__2C1514D5_FEE5_11D1_853B_00504D005389__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// BtnDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CBtnDlg dialog

class CBtnDlg : public CDialog
{
// Construction
public:
	CBtnDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CBtnDlg)
	enum { IDD = IDD_BUTTON_DLG };
	int		m_rdKind;
	CString	m_strBtnName;
	CString	m_strBtnValue;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBtnDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CBtnDlg)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BTNDLG_H__2C1514D5_FEE5_11D1_853B_00504D005389__INCLUDED_)
