// GlSphere.h : main header file for the GLSPHERE application
//

#if !defined(AFX_GLSPHERE_H__6343FD65_5D51_11D2_866C_CF97D87912AA__INCLUDED_)
#define AFX_GLSPHERE_H__6343FD65_5D51_11D2_866C_CF97D87912AA__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CGlSphereApp:
// See GlSphere.cpp for the implementation of this class
//

class CGlSphereApp : public CWinApp
{
public:
	CGlSphereApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGlSphereApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CGlSphereApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GLSPHERE_H__6343FD65_5D51_11D2_866C_CF97D87912AA__INCLUDED_)
