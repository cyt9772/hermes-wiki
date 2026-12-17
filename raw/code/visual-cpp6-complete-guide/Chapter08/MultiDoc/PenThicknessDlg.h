#if !defined(AFX_PENTHICKNESSDLG_H__38B50B30_DA83_4B42_AAE2_39DF3C65E811__INCLUDED_)
#define AFX_PENTHICKNESSDLG_H__38B50B30_DA83_4B42_AAE2_39DF3C65E811__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// PenThicknessDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CPenThicknessDlg dialog

class CPenThicknessDlg : public CDialog
{
// Construction
public:
	CPenThicknessDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CPenThicknessDlg)
	enum { IDD = IDD_PENTHICKNESS };
	CSpinButtonCtrl	m_ctrlSpin;
	int		m_nPenThickness;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPenThicknessDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CPenThicknessDlg)
	virtual BOOL OnInitDialog();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PENTHICKNESSDLG_H__38B50B30_DA83_4B42_AAE2_39DF3C65E811__INCLUDED_)
