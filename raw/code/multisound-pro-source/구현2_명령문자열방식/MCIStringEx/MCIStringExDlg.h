// MCIStringExDlg.h : header file
//

#if !defined(AFX_MCISTRINGEXDLG_H__F7F68CC5_21A0_493B_849C_394D92135E26__INCLUDED_)
#define AFX_MCISTRINGEXDLG_H__F7F68CC5_21A0_493B_849C_394D92135E26__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "MCIString.h"
/////////////////////////////////////////////////////////////////////////////
// CMCIStringExDlg dialog

class CMCIStringExDlg : public CDialog
{
// Construction
public:
	CMCIStringExDlg(CWnd* pParent = NULL);	// standard constructor

	CMCIString sound;
  CString m_strStatus;

// Dialog Data
	//{{AFX_DATA(CMCIStringExDlg)
	enum { IDD = IDD_MCISTRINGEX_DIALOG };
	CString	m_inputStr;
	CString	m_status;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMCIStringExDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CMCIStringExDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnButtonOpen();
	afx_msg void OnButtonPlay();
	afx_msg void OnButtonStop();
	afx_msg void OnButtonPause();
	afx_msg void OnButtonStart();
	afx_msg void OnButtonRecord();
	afx_msg void OnButtonApply();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MCISTRINGEXDLG_H__F7F68CC5_21A0_493B_849C_394D92135E26__INCLUDED_)
