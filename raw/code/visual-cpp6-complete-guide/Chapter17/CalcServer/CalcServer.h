// CalcServer.h : main header file for the CALCSERVER DLL
//

#if !defined(AFX_CALCSERVER_H__2BA7368B_AEF8_4853_BFE3_1FDDF5F2E0BE__INCLUDED_)
#define AFX_CALCSERVER_H__2BA7368B_AEF8_4853_BFE3_1FDDF5F2E0BE__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CCalcServerApp
// See CalcServer.cpp for the implementation of this class
//

class CCalcServerApp : public CWinApp
{
public:
	CCalcServerApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCalcServerApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

	//{{AFX_MSG(CCalcServerApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CALCSERVER_H__2BA7368B_AEF8_4853_BFE3_1FDDF5F2E0BE__INCLUDED_)
