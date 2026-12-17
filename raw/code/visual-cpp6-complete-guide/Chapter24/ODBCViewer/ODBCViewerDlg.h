// ODBCViewerDlg.h : header file
//

#if !defined(AFX_ODBCVIEWERDLG_H__9D50297D_86CE_472D_9DC5_C041D03DB16A__INCLUDED_)
#define AFX_ODBCVIEWERDLG_H__9D50297D_86CE_472D_9DC5_C041D03DB16A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CODBCViewerDlg dialog

class CODBCViewerDlg : public CDialog
{
// Construction
public:
	CODBCViewerDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CODBCViewerDlg)
	enum { IDD = IDD_ODBCVIEWER_DIALOG };
	CListCtrl	m_ctrlList;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CODBCViewerDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CODBCViewerDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ODBCVIEWERDLG_H__9D50297D_86CE_472D_9DC5_C041D03DB16A__INCLUDED_)
