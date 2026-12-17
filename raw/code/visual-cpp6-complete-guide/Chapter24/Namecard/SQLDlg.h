#if !defined(AFX_SQLDLG_H__C36C8996_011C_4E49_AABB_292DC77DB646__INCLUDED_)
#define AFX_SQLDLG_H__C36C8996_011C_4E49_AABB_292DC77DB646__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// SQLDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CSQLDlg dialog

class CSQLDlg : public CDialog
{
// Construction
public:
	CSQLDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CSQLDlg)
	enum { IDD = IDD_SQL };
	CString	m_strFilter;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSQLDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CSQLDlg)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SQLDLG_H__C36C8996_011C_4E49_AABB_292DC77DB646__INCLUDED_)
