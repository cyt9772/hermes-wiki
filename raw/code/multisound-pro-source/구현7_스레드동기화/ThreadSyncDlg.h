// ThreadSyncDlg.h : header file
//

#if !defined(AFX_THREADSYNCDLG_H__0586A4D1_9043_4DA8_9260_8E99D2772C1E__INCLUDED_)
#define AFX_THREADSYNCDLG_H__0586A4D1_9043_4DA8_9260_8E99D2772C1E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CThreadSyncDlg dialog

class CThreadSyncDlg : public CDialog
{
// Construction
public:
	CThreadSyncDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CThreadSyncDlg)
	enum { IDD = IDD_THREADSYNC_DIALOG };
	CListBox	m_list1;
	CListBox	m_list2;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CThreadSyncDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CThreadSyncDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnButtonNosync();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnButtonEvent();
	virtual void OnOK();
	afx_msg void OnButtonStop();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_THREADSYNCDLG_H__0586A4D1_9043_4DA8_9260_8E99D2772C1E__INCLUDED_)
