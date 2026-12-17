// ScrSaver.h : main header file for the SCRSAVER application
//

#if !defined(AFX_SCRSAVER_H__991C73E5_6A12_11D2_A360_DB5C4E961594__INCLUDED_)
#define AFX_SCRSAVER_H__991C73E5_6A12_11D2_A360_DB5C4E961594__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CScrSaverApp:
// See ScrSaver.cpp for the implementation of this class
//

class CScrSaverApp : public CWinApp
{
public:
	CScrSaverApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CScrSaverApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

public:
	//{{AFX_MSG(CScrSaverApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SCRSAVER_H__991C73E5_6A12_11D2_A360_DB5C4E961594__INCLUDED_)
