// Expend.h : main header file for the EXPEND application
//

#if !defined(AFX_EXPEND_H__026645F2_411F_44E2_B28D_CE9284758150__INCLUDED_)
#define AFX_EXPEND_H__026645F2_411F_44E2_B28D_CE9284758150__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CExpendApp:
// See Expend.cpp for the implementation of this class
//

class CExpendApp : public CWinApp
{
public:
	CExpendApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CExpendApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CExpendApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_EXPEND_H__026645F2_411F_44E2_B28D_CE9284758150__INCLUDED_)
