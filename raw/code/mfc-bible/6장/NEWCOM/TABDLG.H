#if !defined(AFX_TABDLG_H__51036EC1_509E_11D2_93C8_B53639A3B9C2__INCLUDED_)
#define AFX_TABDLG_H__51036EC1_509E_11D2_93C8_B53639A3B9C2__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// TabDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CTabDlg dialog

#include "MyListCtrl.h"

class CTabDlg : public CDialog
{
// Construction
public:
	CFileFind m_File;
	void FillList();
	CTabDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CTabDlg)
	enum { IDD = IDD_TABDIALOG };
	CEdit	m_Memo;
	CMyListCtrl	m_List;
	CTabCtrl	m_Tab;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTabDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CTabDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSelchangeTab1(NMHDR* pNMHDR, LRESULT* pResult);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TABDLG_H__51036EC1_509E_11D2_93C8_B53639A3B9C2__INCLUDED_)
