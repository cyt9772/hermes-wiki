// ClockClientDlg.h : header file
//

#if !defined(AFX_CLOCKCLIENTDLG_H__5DBDFF52_AC62_4C14_B71C_212AB46FBAD6__INCLUDED_)
#define AFX_CLOCKCLIENTDLG_H__5DBDFF52_AC62_4C14_B71C_212AB46FBAD6__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CClockClientDlg dialog
#include "ClockServer.h"


class CClockClientDlg : public CDialog
{
// Construction
public:
	CClockClientDlg(CWnd* pParent = NULL);	// standard constructor
	IClockServer m_ClockServer;
	ITimeZone  m_TimeZone;

// Dialog Data
	//{{AFX_DATA(CClockClientDlg)
	enum { IDD = IDD_CLOCKCLIENT_DIALOG };
	short	m_Bias;
	CString	m_City;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CClockClientDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CClockClientDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnUpdate();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CLOCKCLIENTDLG_H__5DBDFF52_AC62_4C14_B71C_212AB46FBAD6__INCLUDED_)
