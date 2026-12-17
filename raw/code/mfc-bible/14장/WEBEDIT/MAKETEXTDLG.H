#if !defined(AFX_MAKETEXTDLG_H__4B659423_FEE1_11D1_84DA_0060083D268B__INCLUDED_)
#define AFX_MAKETEXTDLG_H__4B659423_FEE1_11D1_84DA_0060083D268B__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// MakeTextDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMakeTextDlg dialog

class CMakeTextDlg : public CDialog
{
// Construction
public:
	CMakeTextDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CMakeTextDlg)
	enum { IDD = IDD_MAKETEXT_DLG };
	CString	m_strTextValue;
	CString	m_strBoxSize;
	CString	m_strTextName;
	int		m_rdText;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMakeTextDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CMakeTextDlg)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAKETEXTDLG_H__4B659423_FEE1_11D1_84DA_0060083D268B__INCLUDED_)
