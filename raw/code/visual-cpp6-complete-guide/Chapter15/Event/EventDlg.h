// EventDlg.h : header file
//

#if !defined(AFX_EVENTDLG_H__7510932A_DFC8_4E8C_B1D9_A333FA9CB103__INCLUDED_)
#define AFX_EVENTDLG_H__7510932A_DFC8_4E8C_B1D9_A333FA9CB103__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CEventDlg dialog

class CEventDlg : public CDialog
{
// Construction
public:
	CEventDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CEventDlg)
	enum { IDD = IDD_EVENT_DIALOG };
	CButton	m_ctrlDraw;
	CButton	m_ctrlReceive;
	//}}AFX_DATA
	CProgressCtrl	m_ctrlProgress[10];

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CEventDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CEventDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

UINT Thread_for_DataDraw(LPVOID pParam);
UINT Thread_for_DataReceive(LPVOID pParam);

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_EVENTDLG_H__7510932A_DFC8_4E8C_B1D9_A333FA9CB103__INCLUDED_)
