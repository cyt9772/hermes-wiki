#if !defined(AFX_FTPDLG_H__22483922_8EAD_11D1_9BBC_00A0246AD770__INCLUDED_)
#define AFX_FTPDLG_H__22483922_8EAD_11D1_9BBC_00A0246AD770__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// FtpDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CConnectDlg dialog

class CConnectDlg : public CDialog
{
// Construction
public:
	CString m_strPreAddress[10];
	CString m_strPreName[10];
	CConnectDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CConnectDlg)
	enum { IDD = IDD_CONNECT };
	CEdit	m_ctrlPassword;
	CComboBox	m_ctrlFtpAddress;
	CComboBox	m_ctrlName;
	CString	m_strPassword;
	CString	m_strAddress;
	CString	m_strName;
	BOOL	m_bAnonymous;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CConnectDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CConnectDlg)
	virtual BOOL OnInitDialog();
	virtual void OnOK();
	afx_msg void OnCheck1();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FTPDLG_H__22483922_8EAD_11D1_9BBC_00A0246AD770__INCLUDED_)
