// CounterExe.h : main header file for the COUNTEREXE application
//

#if !defined(AFX_COUNTEREXE_H__CB622B46_C2AF_414A_B75B_4CC81774B3FB__INCLUDED_)
#define AFX_COUNTEREXE_H__CB622B46_C2AF_414A_B75B_4CC81774B3FB__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CCounterExeApp:
// See CounterExe.cpp for the implementation of this class
//

class CCounterExeApp : public CWinApp
{
public:
	CCounterExeApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCounterExeApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CCounterExeApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_COUNTEREXE_H__CB622B46_C2AF_414A_B75B_4CC81774B3FB__INCLUDED_)
