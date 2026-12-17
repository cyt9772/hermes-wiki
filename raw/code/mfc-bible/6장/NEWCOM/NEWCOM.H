// NewCom.h : main header file for the NEWCOM application
//

#if !defined(AFX_NEWCOM_H__01ED4673_5087_11D2_93C8_B53639A3B9C2__INCLUDED_)
#define AFX_NEWCOM_H__01ED4673_5087_11D2_93C8_B53639A3B9C2__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CNewComApp:
// See NewCom.cpp for the implementation of this class
//

class CNewComApp : public CWinApp
{
public:
	CNewComApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNewComApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CNewComApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NEWCOM_H__01ED4673_5087_11D2_93C8_B53639A3B9C2__INCLUDED_)
