// TabDlg.h : header file
//

#if !defined(AFX_TABDLG_H__070CD69B_CD7C_4F5E_88C8_523B59008EF0__INCLUDED_)
#define AFX_TABDLG_H__070CD69B_CD7C_4F5E_88C8_523B59008EF0__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CTabDlg dialog

class CTabDlg : public CDialog
{
// Construction
public:
	CTabDlg(CWnd* pParent = NULL);	// standard constructor
	
	CImageList m_ImageList;
	CString m_strPlan[7];

// Dialog Data
	//{{AFX_DATA(CTabDlg)
	enum { IDD = IDD_TAB_DIALOG };
	CTabCtrl	m_ctrlTab;
	CString	m_strEdit;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTabDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CTabDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnSelchangingTab1(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnSelchangeTab1(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnDestroy();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TABDLG_H__070CD69B_CD7C_4F5E_88C8_523B59008EF0__INCLUDED_)
