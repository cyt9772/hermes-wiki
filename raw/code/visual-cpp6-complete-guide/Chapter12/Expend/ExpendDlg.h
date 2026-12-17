// ExpendDlg.h : header file
//

#if !defined(AFX_EXPENDDLG_H__C4CFBF6E_B126_48E5_ACF3_C68CDDCA9A93__INCLUDED_)
#define AFX_EXPENDDLG_H__C4CFBF6E_B126_48E5_ACF3_C68CDDCA9A93__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CExpendDlg dialog

class CExpendDlg : public CDialog
{
// Construction
public:
	CExpendDlg(CWnd* pParent = NULL);	// standard constructor
	BOOL m_bExpend;

	void Shrink();
	void Expend();

// Dialog Data
	//{{AFX_DATA(CExpendDlg)
	enum { IDD = IDD_EXPEND_DIALOG };
	CButton	m_ctrlButton;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CExpendDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CExpendDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnVar();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_EXPENDDLG_H__C4CFBF6E_B126_48E5_ACF3_C68CDDCA9A93__INCLUDED_)
