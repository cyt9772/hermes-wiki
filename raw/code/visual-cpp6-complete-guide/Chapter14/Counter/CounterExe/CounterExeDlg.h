// CounterExeDlg.h : header file
//

#if !defined(AFX_COUNTEREXEDLG_H__2CF3BAC5_349E_496B_B594_95A2886F3B2D__INCLUDED_)
#define AFX_COUNTEREXEDLG_H__2CF3BAC5_349E_496B_B594_95A2886F3B2D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CCounterExeDlg dialog

class CCounterExeDlg : public CDialog
{
// Construction
public:
	CCounterExeDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CCounterExeDlg)
	enum { IDD = IDD_COUNTEREXE_DIALOG };
	int		m_nCounter;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCounterExeDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CCounterExeDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnReset();
	afx_msg void OnIncrease();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_COUNTEREXEDLG_H__2CF3BAC5_349E_496B_B594_95A2886F3B2D__INCLUDED_)
