// ToolBarEx.h : main header file for the TOOLBAREX application
//

#if !defined(AFX_TOOLBAREX_H__56446FC6_4E0E_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_TOOLBAREX_H__56446FC6_4E0E_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CToolBarExApp:
// See ToolBarEx.cpp for the implementation of this class
//

class CToolBarExApp : public CWinApp
{
public:
	CToolBarExApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CToolBarExApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CToolBarExApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TOOLBAREX_H__56446FC6_4E0E_11D2_A843_00A02486730F__INCLUDED_)
