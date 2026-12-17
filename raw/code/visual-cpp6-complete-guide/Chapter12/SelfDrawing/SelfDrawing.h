// SelfDrawing.h : main header file for the SELFDRAWING application
//

#if !defined(AFX_SELFDRAWING_H__D4EC6390_27C8_449F_8D89_9F97C2C00FE9__INCLUDED_)
#define AFX_SELFDRAWING_H__D4EC6390_27C8_449F_8D89_9F97C2C00FE9__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CSelfDrawingApp:
// See SelfDrawing.cpp for the implementation of this class
//

class CSelfDrawingApp : public CWinApp
{
public:
	CSelfDrawingApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSelfDrawingApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CSelfDrawingApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SELFDRAWING_H__D4EC6390_27C8_449F_8D89_9F97C2C00FE9__INCLUDED_)
