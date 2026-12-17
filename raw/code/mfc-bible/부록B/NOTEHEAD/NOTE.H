// Note.h : main header file for the NOTE application
//

#if !defined(AFX_NOTE_H__989C7A86_834C_11D1_8A0E_00A0241F8E8A__INCLUDED_)
#define AFX_NOTE_H__989C7A86_834C_11D1_8A0E_00A0241F8E8A__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CNoteApp:
// See Note.cpp for the implementation of this class
//

class CNoteApp : public CWinApp
{
public:
	CNoteApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNoteApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CNoteApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NOTE_H__989C7A86_834C_11D1_8A0E_00A0241F8E8A__INCLUDED_)
