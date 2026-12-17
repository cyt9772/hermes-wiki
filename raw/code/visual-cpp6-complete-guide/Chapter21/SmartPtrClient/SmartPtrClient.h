// SmartPtrClient.h : main header file for the SMARTPTRCLIENT application
//

#if !defined(AFX_SMARTPTRCLIENT_H__623258D7_1C3C_4729_BF6E_BE7641FCB774__INCLUDED_)
#define AFX_SMARTPTRCLIENT_H__623258D7_1C3C_4729_BF6E_BE7641FCB774__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CSmartPtrClientApp:
// See SmartPtrClient.cpp for the implementation of this class
//

class CSmartPtrClientApp : public CWinApp
{
public:
	CSmartPtrClientApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSmartPtrClientApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CSmartPtrClientApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SMARTPTRCLIENT_H__623258D7_1C3C_4729_BF6E_BE7641FCB774__INCLUDED_)
