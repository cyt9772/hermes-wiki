// SysMenuDlg.h : header file
//

#if !defined(AFX_SYSMENUDLG_H__272F5EFF_06B0_41CF_8D1C_7EAF4355AE4E__INCLUDED_)
#define AFX_SYSMENUDLG_H__272F5EFF_06B0_41CF_8D1C_7EAF4355AE4E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CSysMenuDlg dialog

class CSysMenuDlg : public CDialog
{
// Construction
public:
	CSysMenuDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CSysMenuDlg)
	enum { IDD = IDD_SYSMENU_DIALOG };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSysMenuDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CSysMenuDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SYSMENUDLG_H__272F5EFF_06B0_41CF_8D1C_7EAF4355AE4E__INCLUDED_)
