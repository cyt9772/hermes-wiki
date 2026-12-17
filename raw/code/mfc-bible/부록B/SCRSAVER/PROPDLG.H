#if !defined(AFX_PROPDLG_H__56C76EA3_6C5B_11D2_A360_FF17E4B3AF6E__INCLUDED_)
#define AFX_PROPDLG_H__56C76EA3_6C5B_11D2_A360_FF17E4B3AF6E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// PropDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CPropDlg dialog

class CPropDlg : public CDialog
{
// Construction
public:
	CPropDlg(CWnd* pParent = NULL);   // standard constructor

public:
	int			GetRed();
	int			GetGreen();
	int			GetBlue();
	CString		GetTextInfo();

// Dialog Data
	//{{AFX_DATA(CPropDlg)
	enum { IDD = IDD_SCRSAVER };
	CString	m_strBlue;
	CString	m_strGreen;
	CString	m_strRed;
	CString	m_strTextInfo;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPropDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CPropDlg)
	virtual BOOL OnInitDialog();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PROPDLG_H__56C76EA3_6C5B_11D2_A360_FF17E4B3AF6E__INCLUDED_)
