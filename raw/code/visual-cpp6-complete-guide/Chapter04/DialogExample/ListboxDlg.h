#if !defined(AFX_LISTBOXDLG_H__3BACCD46_0831_4A94_965D_BB186BFC6633__INCLUDED_)
#define AFX_LISTBOXDLG_H__3BACCD46_0831_4A94_965D_BB186BFC6633__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// ListboxDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CListboxDlg dialog

class CListboxDlg : public CDialog
{
// Construction
public:
	CListboxDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CListboxDlg)
	enum { IDD = IDD_LISTBOX };
	CListBox	m_ctrlRight;
	CListBox	m_ctrlLeft;
	CString	m_strLeft;
	CString	m_strRight;
	//}}AFX_DATA
	CString m_strSelected;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CListboxDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CListboxDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnDblclkList1();
	afx_msg void OnDblclkList2();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LISTBOXDLG_H__3BACCD46_0831_4A94_965D_BB186BFC6633__INCLUDED_)
