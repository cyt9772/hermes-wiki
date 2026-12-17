// SquareImplicit.h : main header file for the SQUAREIMPLICIT application
//

#if !defined(AFX_SQUAREIMPLICIT_H__F300B372_DA27_460D_B16C_CCAC0327D5C8__INCLUDED_)
#define AFX_SQUAREIMPLICIT_H__F300B372_DA27_460D_B16C_CCAC0327D5C8__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CSquareImplicitApp:
// See SquareImplicit.cpp for the implementation of this class
//

class CSquareImplicitApp : public CWinApp
{
public:
	CSquareImplicitApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSquareImplicitApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CSquareImplicitApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SQUAREIMPLICIT_H__F300B372_DA27_460D_B16C_CCAC0327D5C8__INCLUDED_)
