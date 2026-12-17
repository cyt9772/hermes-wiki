// SquareExplicitDlg.h : header file
//

#if !defined(AFX_SQUAREEXPLICITDLG_H__0F43B200_38C0_4611_B8E7_2486ECBC11DD__INCLUDED_)
#define AFX_SQUAREEXPLICITDLG_H__0F43B200_38C0_4611_B8E7_2486ECBC11DD__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CSquareExplicitDlg dialog

class CSquareExplicitDlg : public CDialog
{
// Construction
public:
	CSquareExplicitDlg(CWnd* pParent = NULL);	// standard constructor
	HINSTANCE m_hDll;

// Dialog Data
	//{{AFX_DATA(CSquareExplicitDlg)
	enum { IDD = IDD_SQUAREEXPLICIT_DIALOG };
	double	m_dInput;
	double	m_dOutput;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSquareExplicitDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CSquareExplicitDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnDestroy();
	afx_msg void OnChangeEdit1();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SQUAREEXPLICITDLG_H__0F43B200_38C0_4611_B8E7_2486ECBC11DD__INCLUDED_)
