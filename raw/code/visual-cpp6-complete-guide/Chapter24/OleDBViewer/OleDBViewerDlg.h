// OleDBViewerDlg.h : header file
//

#if !defined(AFX_OLEDBVIEWERDLG_H__E17BA399_96ED_4DFE_ADE8_1916CCCF746D__INCLUDED_)
#define AFX_OLEDBVIEWERDLG_H__E17BA399_96ED_4DFE_ADE8_1916CCCF746D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// COleDBViewerDlg dialog

class COleDBViewerDlg : public CDialog
{
// Construction
public:
	COleDBViewerDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(COleDBViewerDlg)
	enum { IDD = IDD_OLEDBVIEWER_DIALOG };
	CListCtrl	m_ctrlList;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(COleDBViewerDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(COleDBViewerDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_OLEDBVIEWERDLG_H__E17BA399_96ED_4DFE_ADE8_1916CCCF746D__INCLUDED_)
