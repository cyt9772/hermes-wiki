// ClockClient.h : main header file for the CLOCKCLIENT application
//

#if !defined(AFX_CLOCKCLIENT_H__BDCA6778_26F9_4D3E_8EAF_11CCD8A99618__INCLUDED_)
#define AFX_CLOCKCLIENT_H__BDCA6778_26F9_4D3E_8EAF_11CCD8A99618__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CClockClientApp:
// See ClockClient.cpp for the implementation of this class
//

class CClockClientApp : public CWinApp
{
public:
	CClockClientApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CClockClientApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CClockClientApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CLOCKCLIENT_H__BDCA6778_26F9_4D3E_8EAF_11CCD8A99618__INCLUDED_)
