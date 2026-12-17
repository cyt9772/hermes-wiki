// ChatDlg.h : header file
//

#if !defined(AFX_CHATDLG_H__B3EE057B_4E0D_4AD1_B4F0_473AAE619F94__INCLUDED_)
#define AFX_CHATDLG_H__B3EE057B_4E0D_4AD1_B4F0_473AAE619F94__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CChatDlg dialog

#include "EnterNotifyEdit.h"

class CChatDlg : public CDialog
{
// Construction
public:
	CChatDlg(CWnd* pParent = NULL);	// standard constructor
	CServerSocket m_ServerSocket;
	CDataSocket m_DataSocket;

// Dialog Data
	//{{AFX_DATA(CChatDlg)
	enum { IDD = IDD_CHAT_DIALOG };
	CEnterNotifyEdit	m_ctrlEdit;
	CListBox	m_ctrlListBox;
	CString	m_strEdit;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CChatDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CChatDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	virtual void OnOK();
	afx_msg void OnConnect();
	//}}AFX_MSG
	afx_msg LRESULT OnAccept(WPARAM wParam, LPARAM lParam);
	afx_msg void OnEnterkey();
	afx_msg LRESULT OnReceive(WPARAM wParam, LPARAM lParam);
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CHATDLG_H__B3EE057B_4E0D_4AD1_B4F0_473AAE619F94__INCLUDED_)
