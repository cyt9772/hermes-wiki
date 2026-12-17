// MMTimerDlg.h : header file
//

#if !defined(AFX_MMTIMERDLG_H__27195AE1_E6E8_499C_8943_24FF3CB23402__INCLUDED_)
#define AFX_MMTIMERDLG_H__27195AE1_E6E8_499C_8943_24FF3CB23402__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CMMTimerDlg dialog
#include <mmsystem.h>

class CMMTimerDlg : public CDialog
{
// Construction
public:
	CMMTimerDlg(CWnd* pParent = NULL);	// standard constructor
  
	UINT nMs;
	UINT m_TimerID;
	int  m_Events;
	BOOL GN_Toggle;
	BOOL MM_Toggle;

	long FTime;  

// Dialog Data
	//{{AFX_DATA(CMMTimerDlg)
	enum { IDD = IDD_MMTIMER_DIALOG };
	UINT	m_iPeriod;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMMTimerDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CMMTimerDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnBtnGt();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnBtnMm();
	afx_msg void OnMM(WPARAM wParam, LPARAM lParam);
	afx_msg void OnDestroy();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MMTIMERDLG_H__27195AE1_E6E8_499C_8943_24FF3CB23402__INCLUDED_)
