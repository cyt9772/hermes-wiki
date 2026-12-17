#if !defined(AFX_MAKEOPTIONDLG_H__C64FD2F3_FE99_11D1_8B5C_00609772E731__INCLUDED_)
#define AFX_MAKEOPTIONDLG_H__C64FD2F3_FE99_11D1_8B5C_00609772E731__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// MakeOptionDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMakeOptionDlg dialog

class CMakeOptionDlg : public CDialog
{
// Construction
public:
	CMakeOptionDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CMakeOptionDlg)
	enum { IDD = IDD_RADIO_DLG };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMakeOptionDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CMakeOptionDlg)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAKEOPTIONDLG_H__C64FD2F3_FE99_11D1_8B5C_00609772E731__INCLUDED_)
