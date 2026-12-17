// SquareImplicitDlg.h : header file
//

#if !defined(AFX_SQUAREIMPLICITDLG_H__67AE092F_7861_4BE0_9CF3_2D40736C55AB__INCLUDED_)
#define AFX_SQUAREIMPLICITDLG_H__67AE092F_7861_4BE0_9CF3_2D40736C55AB__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CSquareImplicitDlg dialog

class CSquareImplicitDlg : public CDialog
{
// Construction
public:
	CSquareImplicitDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CSquareImplicitDlg)
	enum { IDD = IDD_SQUAREIMPLICIT_DIALOG };
	double	m_dInput;
	double	m_dOutput;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSquareImplicitDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CSquareImplicitDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnChangeEdit1();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SQUAREIMPLICITDLG_H__67AE092F_7861_4BE0_9CF3_2D40736C55AB__INCLUDED_)
