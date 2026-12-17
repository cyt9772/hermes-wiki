// AtlClient.h : main header file for the ATLCLIENT application
//

#if !defined(AFX_ATLCLIENT_H__75EA8DF9_73D5_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_ATLCLIENT_H__75EA8DF9_73D5_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CAtlClientApp:
// See AtlClient.cpp for the implementation of this class
//

class CAtlClientApp : public CWinApp
{
public:
	CAtlClientApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAtlClientApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CAtlClientApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ATLCLIENT_H__75EA8DF9_73D5_11D2_A843_00A02486730F__INCLUDED_)
