// MCICommandExDlg.h : header file
//

#if !defined(AFX_MCICOMMANDEXDLG_H__BC2F57E0_A172_4694_B4B9_C05905EFFE7A__INCLUDED_)
#define AFX_MCICOMMANDEXDLG_H__BC2F57E0_A172_4694_B4B9_C05905EFFE7A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "mmsystem.h"

/////////////////////////////////////////////////////////////////////////////
// CMCICommandExDlg dialog
#include "MCICommand.h"

class CMCICommandExDlg : public CDialog
{
// Construction
public:
	CMCICommandExDlg(CWnd* pParent = NULL);	// standard constructor

	CMCICommand *pSnd;
	DWORD m_dwID;

	CString m_strStatus;


// Dialog Data
	//{{AFX_DATA(CMCICommandExDlg)
	enum { IDD = IDD_MCICOMMANDEX_DIALOG };
	CString	m_filename;
	CString	m_status;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMCICommandExDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CMCICommandExDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnButtonOpen();
	afx_msg void OnButtonPause();
	afx_msg void OnButtonPlay();
	afx_msg void OnButtonRecord();
	afx_msg void OnButtonStartpoint();
	afx_msg void OnButtonStop();
	afx_msg void OnButtonEndpoint();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MCICOMMANDEXDLG_H__BC2F57E0_A172_4694_B4B9_C05905EFFE7A__INCLUDED_)
