// CalcClient.h : main header file for the CALCCLIENT application
//

#if !defined(AFX_CALCCLIENT_H__5352FE5D_6614_424C_830B_7CC16FE8F318__INCLUDED_)
#define AFX_CALCCLIENT_H__5352FE5D_6614_424C_830B_7CC16FE8F318__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CCalcClientApp:
// See CalcClient.cpp for the implementation of this class
//

class CCalcClientApp : public CWinApp
{
public:
	CCalcClientApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCalcClientApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CCalcClientApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CALCCLIENT_H__5352FE5D_6614_424C_830B_7CC16FE8F318__INCLUDED_)
