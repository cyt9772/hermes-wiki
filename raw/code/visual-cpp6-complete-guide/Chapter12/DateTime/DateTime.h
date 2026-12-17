// DateTime.h : main header file for the DATETIME application
//

#if !defined(AFX_DATETIME_H__801105E6_BF3C_4284_A013_5D078AE74170__INCLUDED_)
#define AFX_DATETIME_H__801105E6_BF3C_4284_A013_5D078AE74170__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CDateTimeApp:
// See DateTime.cpp for the implementation of this class
//

class CDateTimeApp : public CWinApp
{
public:
	CDateTimeApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDateTimeApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CDateTimeApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DATETIME_H__801105E6_BF3C_4284_A013_5D078AE74170__INCLUDED_)
