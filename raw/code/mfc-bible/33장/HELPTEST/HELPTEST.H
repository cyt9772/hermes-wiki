// HelpTest.h : main header file for the HELPTEST application
//

#if !defined(AFX_HELPTEST_H__A76F3965_46A8_11D2_A360_8C42FCA9BCDE__INCLUDED_)
#define AFX_HELPTEST_H__A76F3965_46A8_11D2_A360_8C42FCA9BCDE__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CHelpTestApp:
// See HelpTest.cpp for the implementation of this class
//

class CHelpTestApp : public CWinApp
{
public:
	CHelpTestApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CHelpTestApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CHelpTestApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_HELPTEST_H__A76F3965_46A8_11D2_A360_8C42FCA9BCDE__INCLUDED_)
