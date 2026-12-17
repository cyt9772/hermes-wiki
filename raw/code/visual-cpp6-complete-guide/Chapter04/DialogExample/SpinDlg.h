#if !defined(AFX_SPINDLG_H__318ECEC1_51AF_4028_A3B5_56C7AD1D79A4__INCLUDED_)
#define AFX_SPINDLG_H__318ECEC1_51AF_4028_A3B5_56C7AD1D79A4__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// SpinDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CSpinDlg dialog

class CSpinDlg : public CDialog
{
// Construction
public:
	CSpinDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CSpinDlg)
	enum { IDD = IDD_SPIN };
	CSpinButtonCtrl	m_ctrlSpin;
	int		m_nAmount;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSpinDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CSpinDlg)
	virtual BOOL OnInitDialog();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SPINDLG_H__318ECEC1_51AF_4028_A3B5_56C7AD1D79A4__INCLUDED_)
