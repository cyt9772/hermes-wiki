// TextClientDlg.h : header file
//

#if !defined(AFX_TEXTCLIENTDLG_H__76187036_BB0B_4276_95AA_85A1FC238348__INCLUDED_)
#define AFX_TEXTCLIENTDLG_H__76187036_BB0B_4276_95AA_85A1FC238348__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CTextClientDlg dialog

#include "TextServer.h"

class CTextClientDlg : public CDialog
{
// Construction
public:
	CTextClientDlg(CWnd* pParent = NULL);	// standard constructor
	ITextServer m_TextServer;

// Dialog Data
	//{{AFX_DATA(CTextClientDlg)
	enum { IDD = IDD_TEXTCLIENT_DIALOG };
	long	m_X;
	long	m_Y;
	CString	m_strText;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTextClientDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CTextClientDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnSet();
	afx_msg void OnGet();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TEXTCLIENTDLG_H__76187036_BB0B_4276_95AA_85A1FC238348__INCLUDED_)
