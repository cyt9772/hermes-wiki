// ControlColorDlg.h : header file
//

#if !defined(AFX_CONTROLCOLORDLG_H__8A4F511B_8577_46CF_A8EC_FD5FEE9EA555__INCLUDED_)
#define AFX_CONTROLCOLORDLG_H__8A4F511B_8577_46CF_A8EC_FD5FEE9EA555__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CControlColorDlg dialog

class CControlColorDlg : public CDialog
{
// Construction
public:
	CControlColorDlg(CWnd* pParent = NULL);	// standard constructor
	CBrush m_brush;

// Dialog Data
	//{{AFX_DATA(CControlColorDlg)
	enum { IDD = IDD_CONTROLCOLOR_DIALOG };
	CEdit	m_ctrlEdit;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CControlColorDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CControlColorDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg HBRUSH OnCtlColor(CDC* pDC, CWnd* pWnd, UINT nCtlColor);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CONTROLCOLORDLG_H__8A4F511B_8577_46CF_A8EC_FD5FEE9EA555__INCLUDED_)
