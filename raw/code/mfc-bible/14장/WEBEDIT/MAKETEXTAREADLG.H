#if !defined(AFX_MAKETEXTAREADLG_H__E6E88C07_FEC4_11D1_A920_00A0242B2B05__INCLUDED_)
#define AFX_MAKETEXTAREADLG_H__E6E88C07_FEC4_11D1_A920_00A0242B2B05__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// MakeTextareaDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMakeTextareaDlg dialog

class CMakeTextareaDlg : public CDialog
{
// Construction
public:
	CMakeTextareaDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CMakeTextareaDlg)
	enum { IDD = IDD_TEXTAREA_DLG };
	CString	m_strAreaName;
	CString	m_strAreaValue;
	CString	m_strAreaWidth;
	CString	m_strAreaLine;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMakeTextareaDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CMakeTextareaDlg)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAKETEXTAREADLG_H__E6E88C07_FEC4_11D1_A920_00A0242B2B05__INCLUDED_)
