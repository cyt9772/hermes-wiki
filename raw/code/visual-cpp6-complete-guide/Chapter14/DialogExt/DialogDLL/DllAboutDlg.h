#if !defined(AFX_DLLABOUTDLG_H__B63D4451_B148_4482_BA7D_92B93255BF48__INCLUDED_)
#define AFX_DLLABOUTDLG_H__B63D4451_B148_4482_BA7D_92B93255BF48__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// DllAboutDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CDllAboutDlg dialog
#include "Resource.h"

class AFX_EXT_CLASS CDllAboutDlg : public CDialog
{
// Construction
public:
	CDllAboutDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CDllAboutDlg)
	enum { IDD = IDD_DIALOG1 };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDllAboutDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CDllAboutDlg)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DLLABOUTDLG_H__B63D4451_B148_4482_BA7D_92B93255BF48__INCLUDED_)
