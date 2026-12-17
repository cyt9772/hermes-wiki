// Modeless.h : main header file for the MODELESS application
//

#if !defined(AFX_MODELESS_H__CA36CBF4_09B9_4ECF_A843_F927DBDA2F63__INCLUDED_)
#define AFX_MODELESS_H__CA36CBF4_09B9_4ECF_A843_F927DBDA2F63__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CModelessApp:
// See Modeless.cpp for the implementation of this class
//

class CModelessApp : public CWinApp
{
public:
	CModelessApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CModelessApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CModelessApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MODELESS_H__CA36CBF4_09B9_4ECF_A843_F927DBDA2F63__INCLUDED_)
