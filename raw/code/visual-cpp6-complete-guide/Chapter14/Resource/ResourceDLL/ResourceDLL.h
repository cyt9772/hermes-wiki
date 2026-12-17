// ResourceDLL.h : main header file for the RESOURCEDLL DLL
//

#if !defined(AFX_RESOURCEDLL_H__9112ABFF_D87D_465E_A764_7022DB6DD770__INCLUDED_)
#define AFX_RESOURCEDLL_H__9112ABFF_D87D_465E_A764_7022DB6DD770__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CResourceDLLApp
// See ResourceDLL.cpp for the implementation of this class
//

class CResourceDLLApp : public CWinApp
{
public:
	CResourceDLLApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CResourceDLLApp)
	//}}AFX_VIRTUAL

	//{{AFX_MSG(CResourceDLLApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_RESOURCEDLL_H__9112ABFF_D87D_465E_A764_7022DB6DD770__INCLUDED_)
