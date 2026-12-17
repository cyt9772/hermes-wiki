// SDI2MDI.h : main header file for the SDI2MDI application
//

#if !defined(AFX_SDI2MDI_H__9D86566F_E1D7_4DD6_98E5_56991E34C5CA__INCLUDED_)
#define AFX_SDI2MDI_H__9D86566F_E1D7_4DD6_98E5_56991E34C5CA__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CSDI2MDIApp:
// See SDI2MDI.cpp for the implementation of this class
//

class CSDI2MDIApp : public CWinApp
{
public:
	CSDI2MDIApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSDI2MDIApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CSDI2MDIApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SDI2MDI_H__9D86566F_E1D7_4DD6_98E5_56991E34C5CA__INCLUDED_)
