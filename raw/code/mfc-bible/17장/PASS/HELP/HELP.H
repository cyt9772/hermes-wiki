// Help.h : main header file for the HELP DLL
//

#if !defined(AFX_HELP_H__8E6E5E66_3743_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_HELP_H__8E6E5E66_3743_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CHelpApp
// See Help.cpp for the implementation of this class
//

#include "HelpWnd.h"
class CHelpApp : public CWinApp
{
public:
	void DestroyHelpWnd();
	BOOL ShowHelpWnd();
	CHelpApp();
	CHelpWnd*   m_pHelpWnd;  // CHelpWnd À©µµ¿ì °´Ã¼ 
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CHelpApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

	//{{AFX_MSG(CHelpApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_HELP_H__8E6E5E66_3743_11D2_A843_00A02486730F__INCLUDED_)
