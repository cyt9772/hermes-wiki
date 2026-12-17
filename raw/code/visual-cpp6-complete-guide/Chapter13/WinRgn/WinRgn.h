// WinRgn.h : main header file for the WinRgn application
//

#if !defined(AFX_WinRgn_H__E778204B_08C1_4B46_AFBF_626EB908F19B__INCLUDED_)
#define AFX_WinRgn_H__E778204B_08C1_4B46_AFBF_626EB908F19B__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CWinRgnApp:
// See WinRgn.cpp for the implementation of this class
//

class CWinRgnApp : public CWinApp
{
public:
	CWinRgnApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWinRgnApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CWinRgnApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WinRgn_H__E778204B_08C1_4B46_AFBF_626EB908F19B__INCLUDED_)
