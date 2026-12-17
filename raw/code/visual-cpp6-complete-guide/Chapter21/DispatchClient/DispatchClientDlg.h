// DispatchClientDlg.h : header file
//

#if !defined(AFX_DISPATCHCLIENTDLG_H__9C033B91_6AE0_495B_B96C_59388DB00BFC__INCLUDED_)
#define AFX_DISPATCHCLIENTDLG_H__9C033B91_6AE0_495B_B96C_59388DB00BFC__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CDispatchClientDlg dialog

#include "ATLCalc.h"

class CDispatchClientDlg : public CDialog
{
// Construction
public:
	CDispatchClientDlg(CWnd* pParent = NULL);	// standard constructor
	ICalculator m_Calc;

// Dialog Data
	//{{AFX_DATA(CDispatchClientDlg)
	enum { IDD = IDD_DISPATCHCLIENT_DIALOG };
	long	m_A;
	long	m_B;
	long	m_Result;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDispatchClientDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CDispatchClientDlg)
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

#endif // !defined(AFX_DISPATCHCLIENTDLG_H__9C033B91_6AE0_495B_B96C_59388DB00BFC__INCLUDED_)
