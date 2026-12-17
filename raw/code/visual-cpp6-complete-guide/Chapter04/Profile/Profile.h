// Profile.h : main header file for the PROFILE application
//

#if !defined(AFX_PROFILE_H__03619A47_4F06_47EC_B5E9_6842CB1BE5F9__INCLUDED_)
#define AFX_PROFILE_H__03619A47_4F06_47EC_B5E9_6842CB1BE5F9__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CProfileApp:
// See Profile.cpp for the implementation of this class
//

class CProfileApp : public CWinApp
{
public:
	CProfileApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CProfileApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CProfileApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PROFILE_H__03619A47_4F06_47EC_B5E9_6842CB1BE5F9__INCLUDED_)
