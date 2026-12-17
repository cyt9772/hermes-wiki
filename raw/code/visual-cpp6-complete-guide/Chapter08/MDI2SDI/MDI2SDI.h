// MDI2SDI.h : main header file for the MDI2SDI application
//

#if !defined(AFX_MDI2SDI_H__E2CE7222_E59D_477D_A641_981D231BFA06__INCLUDED_)
#define AFX_MDI2SDI_H__E2CE7222_E59D_477D_A641_981D231BFA06__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CMDI2SDIApp:
// See MDI2SDI.cpp for the implementation of this class
//

class CMDI2SDIApp : public CWinApp
{
public:
	CMDI2SDIApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMDI2SDIApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CMDI2SDIApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MDI2SDI_H__E2CE7222_E59D_477D_A641_981D231BFA06__INCLUDED_)
