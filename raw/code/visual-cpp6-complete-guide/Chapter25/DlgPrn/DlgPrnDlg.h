// DlgPrnDlg.h : header file
//

#if !defined(AFX_DLGPRNDLG_H__3AED0731_29FA_4D5C_8194_2AE16E3525D8__INCLUDED_)
#define AFX_DLGPRNDLG_H__3AED0731_29FA_4D5C_8194_2AE16E3525D8__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CDlgPrnDlg dialog

class CDlgPrnDlg : public CDialog
{
// Construction
public:
	CDlgPrnDlg(CWnd* pParent = NULL);	// standard constructor

	void OnEndPrinting(CDC *pDC, CPrintInfo *pInfo);
	void OnPrint(CDC *pDC, CPrintInfo *pInfo);
	void OnBeginPrinting(CDC *pDC, CPrintInfo *pInfo);

// Dialog Data
	//{{AFX_DATA(CDlgPrnDlg)
	enum { IDD = IDD_DLGPRN_DIALOG };
	CString	m_strData;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDlgPrnDlg)
	public:
	virtual void Serialize(CArchive& ar);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CDlgPrnDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnFileOpen();
	afx_msg void OnFileSave();
	afx_msg void OnPrint();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DLGPRNDLG_H__3AED0731_29FA_4D5C_8194_2AE16E3525D8__INCLUDED_)
