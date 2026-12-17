// SysMenu.h : main header file for the SYSMENU application
//

#if !defined(AFX_SYSMENU_H__544D9489_DADD_4518_8029_ADF02C00DEDD__INCLUDED_)
#define AFX_SYSMENU_H__544D9489_DADD_4518_8029_ADF02C00DEDD__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CSysMenuApp:
// See SysMenu.cpp for the implementation of this class
//

class CSysMenuApp : public CWinApp
{
public:
	CSysMenuApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSysMenuApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CSysMenuApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SYSMENU_H__544D9489_DADD_4518_8029_ADF02C00DEDD__INCLUDED_)
