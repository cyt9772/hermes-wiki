// SmartPtrClientDlg.h : header file
//

#if !defined(AFX_SMARTPTRCLIENTDLG_H__B8B86826_6258_4D44_BE52_F6C12C249155__INCLUDED_)
#define AFX_SMARTPTRCLIENTDLG_H__B8B86826_6258_4D44_BE52_F6C12C249155__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CSmartPtrClientDlg dialog

#import "../AtlCalc/AtlCalc.tlb" no_namespace

class CSmartPtrClientDlg : public CDialog
{
// Construction
public:
	CSmartPtrClientDlg(CWnd* pParent = NULL);	// standard constructor
	ICalculatorPtr m_ICalculatorPtr;

// Dialog Data
	//{{AFX_DATA(CSmartPtrClientDlg)
	enum { IDD = IDD_SMARTPTRCLIENT_DIALOG };
	long	m_A;
	long	m_B;
	long	m_Result;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSmartPtrClientDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CSmartPtrClientDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnAdd();
	afx_msg void OnSub();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SMARTPTRCLIENTDLG_H__B8B86826_6258_4D44_BE52_F6C12C249155__INCLUDED_)
