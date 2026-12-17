// CallDlg.h : header file
//

#if !defined(AFX_CALLDLG_H__E78D2FD7_367C_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_CALLDLG_H__E78D2FD7_367C_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CCallDlg dialog
#include "RoundButton.h"
class CCallDlg : public CDialog
{
// Construction
public:
	CCallDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CCallDlg)
	enum { IDD = IDD_CALL_DIALOG };
	CRoundButton	m_runtimeBtn;
	CRoundButton	m_importBtn;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCallDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;
	HINSTANCE m_hInstDll; // DLL의 인스턴스 핸들
	// Generated message map functions
	//{{AFX_MSG(CCallDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg HBRUSH OnCtlColor(CDC* pDC, CWnd* pWnd, UINT nCtlColor);
	afx_msg void OnImportLib();
	afx_msg void OnRuntimeLink();
	afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	virtual void OnCancel();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CALLDLG_H__E78D2FD7_367C_11D2_A843_00A02486730F__INCLUDED_)
