// HowTo_2.h : main header file for the HOWTO_2 application
//

#if !defined(AFX_HOWTO_2_H__69F7BFC5_6FDF_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_HOWTO_2_H__69F7BFC5_6FDF_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CHowTo_2App:
// See HowTo_2.cpp for the implementation of this class
//

class CHowTo_2App : public CWinApp
{
public:
	CHowTo_2App();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CHowTo_2App)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CHowTo_2App)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_HOWTO_2_H__69F7BFC5_6FDF_11D2_A843_00A02486730F__INCLUDED_)
