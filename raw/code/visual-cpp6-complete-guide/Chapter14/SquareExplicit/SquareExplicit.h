// SquareExplicit.h : main header file for the SQUAREEXPLICIT application
//

#if !defined(AFX_SQUAREEXPLICIT_H__31BACEF9_3C1E_45AA_9116_F39245359503__INCLUDED_)
#define AFX_SQUAREEXPLICIT_H__31BACEF9_3C1E_45AA_9116_F39245359503__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CSquareExplicitApp:
// See SquareExplicit.cpp for the implementation of this class
//

class CSquareExplicitApp : public CWinApp
{
public:
	CSquareExplicitApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSquareExplicitApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CSquareExplicitApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SQUAREEXPLICIT_H__31BACEF9_3C1E_45AA_9116_F39245359503__INCLUDED_)
