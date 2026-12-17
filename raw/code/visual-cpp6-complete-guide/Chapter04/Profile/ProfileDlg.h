#if !defined(AFX_PROFILEDLG_H__DE99447C_72A2_4E94_8D52_7B9F9A7D9282__INCLUDED_)
#define AFX_PROFILEDLG_H__DE99447C_72A2_4E94_8D52_7B9F9A7D9282__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// ProfileDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CProfileDlg dialog

class CProfileDlg : public CDialog
{
// Construction
public:
	CProfileDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CProfileDlg)
	enum { IDD = IDD_PROFILE };
	CEdit	m_ctrlAge;
	CEdit	m_ctrlName;
	CString	m_strName1;
	CString	m_strName2;
	int		m_nAge1;
	int		m_nAge2;
	BOOL	m_bMarried;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CProfileDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CProfileDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnCheck1();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PROFILEDLG_H__DE99447C_72A2_4E94_8D52_7B9F9A7D9282__INCLUDED_)
