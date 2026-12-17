// CalcClientDlg.h : header file
//

#if !defined(AFX_CALCCLIENTDLG_H__F4527F29_D51D_4676_9C36_2C73626FC08E__INCLUDED_)
#define AFX_CALCCLIENTDLG_H__F4527F29_D51D_4676_9C36_2C73626FC08E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CCalcClientDlg dialog

#include "CalcServer.h"


class CCalcClientDlg : public CDialog
{
// Construction
public:
	CCalcClientDlg(CWnd* pParent = NULL);	// standard constructor

	ICalculator m_Calc;

// Dialog Data
	//{{AFX_DATA(CCalcClientDlg)
	enum { IDD = IDD_CALCCLIENT_DIALOG };
	long	m_A;
	long	m_B;
	long	m_Result;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCalcClientDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CCalcClientDlg)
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

#endif // !defined(AFX_CALCCLIENTDLG_H__F4527F29_D51D_4676_9C36_2C73626FC08E__INCLUDED_)
