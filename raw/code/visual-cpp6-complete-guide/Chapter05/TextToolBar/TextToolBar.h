// TextToolBar.h : main header file for the TEXTTOOLBAR application
//

#if !defined(AFX_TEXTTOOLBAR_H__A1AA9903_B7DE_4677_97B7_5BB8854F4E44__INCLUDED_)
#define AFX_TEXTTOOLBAR_H__A1AA9903_B7DE_4677_97B7_5BB8854F4E44__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CTextToolBarApp:
// See TextToolBar.cpp for the implementation of this class
//

class CTextToolBarApp : public CWinApp
{
public:
	CTextToolBarApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTextToolBarApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CTextToolBarApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TEXTTOOLBAR_H__A1AA9903_B7DE_4677_97B7_5BB8854F4E44__INCLUDED_)
