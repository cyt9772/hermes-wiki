#if !defined(AFX_MAKECHECKDLG_H__4B659424_FEE1_11D1_84DA_0060083D268B__INCLUDED_)
#define AFX_MAKECHECKDLG_H__4B659424_FEE1_11D1_84DA_0060083D268B__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// MakeCheckDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMakeCheckDlg dialog

class CMakeCheckDlg : public CDialog
{
// Construction
public:
	CMakeCheckDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CMakeCheckDlg)
	enum { IDD = IDD_MAKECHECK_DLG };
	int		m_rdCheck;
	CString	m_strCheckName;
	CString	m_strCheckValue;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMakeCheckDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CMakeCheckDlg)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAKECHECKDLG_H__4B659424_FEE1_11D1_84DA_0060083D268B__INCLUDED_)
