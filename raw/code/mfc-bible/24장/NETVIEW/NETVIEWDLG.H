// NetViewDlg.h : header file
//

#if !defined(AFX_NETVIEWDLG_H__CF1749CB_5A27_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_NETVIEWDLG_H__CF1749CB_5A27_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CNetViewDlg dialog

class CNetViewDlg : public CDialog
{
// Construction
public:
	CNetViewDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CNetViewDlg)
	enum { IDD = IDD_NETVIEW_DIALOG };
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNetViewDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CNetViewDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnDisplay();
	afx_msg void OnConnectdlg();
	afx_msg void OnDisconnectdlg();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NETVIEWDLG_H__CF1749CB_5A27_11D2_A843_00A02486730F__INCLUDED_)
