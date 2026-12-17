// SelfDrawingDlg.h : header file
//

#if !defined(AFX_SELFDRAWINGDLG_H__765689F5_A41B_42AA_8454_34D4658F5233__INCLUDED_)
#define AFX_SELFDRAWINGDLG_H__765689F5_A41B_42AA_8454_34D4658F5233__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CSelfDrawingDlg dialog

#include "ColorPicker.h"

class CSelfDrawingDlg : public CDialog
{
// Construction
public:
	void UpdateSelColor();
	CSelfDrawingDlg(CWnd* pParent = NULL);	// standard constructor
	COLORREF m_crColor;

// Dialog Data
	//{{AFX_DATA(CSelfDrawingDlg)
	enum { IDD = IDD_SELFDRAWING_DIALOG };
	CColorPicker	m_ctrlColorPicker;
	int		m_nRed;
	int		m_nGreen;
	int		m_nBlue;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSelfDrawingDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CSelfDrawingDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnChangeEdit();
	//}}AFX_MSG
	LRESULT OnSelChange(WPARAM wParam, LPARAM lParam);
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SELFDRAWINGDLG_H__765689F5_A41B_42AA_8454_34D4658F5233__INCLUDED_)
