// ToolBarCtrlDlg.h : header file
//

#if !defined(AFX_TOOLBARCTRLDLG_H__90A8E8D9_9E50_432E_B21F_45D40DD34D1C__INCLUDED_)
#define AFX_TOOLBARCTRLDLG_H__90A8E8D9_9E50_432E_B21F_45D40DD34D1C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CToolBarCtrlDlg dialog

class CToolBarCtrlDlg : public CDialog
{
// Construction
public:
	CToolBarCtrlDlg(CWnd* pParent = NULL);	// standard constructor
	CToolBarCtrl	m_Bar;

// Dialog Data
	//{{AFX_DATA(CToolBarCtrlDlg)
	enum { IDD = IDD_TOOLBARCTRL_DIALOG };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CToolBarCtrlDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CToolBarCtrlDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TOOLBARCTRLDLG_H__90A8E8D9_9E50_432E_B21F_45D40DD34D1C__INCLUDED_)
