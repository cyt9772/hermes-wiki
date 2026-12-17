// GoodsAdminDlg.h : header file
//

#if !defined(AFX_GOODSADMINDLG_H__3E937779_514B_11D2_948C_02608CA0D980__INCLUDED_)
#define AFX_GOODSADMINDLG_H__3E937779_514B_11D2_948C_02608CA0D980__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

/////////////////////////////////////////////////////////////////////////////
// CGoodsAdminDlg dialog

class CGoodsAdminDlg : public CDialog
{
// Construction
public:
	CGoodsAdminDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CGoodsAdminDlg)
	enum { IDD = IDD_GOODSADMIN_DIALOG };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGoodsAdminDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CGoodsAdminDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnDestroy();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GOODSADMINDLG_H__3E937779_514B_11D2_948C_02608CA0D980__INCLUDED_)
