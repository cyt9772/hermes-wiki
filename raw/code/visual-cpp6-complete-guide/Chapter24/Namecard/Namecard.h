// Namecard.h : main header file for the NAMECARD application
//

#if !defined(AFX_NAMECARD_H__5F885D0C_3322_4A17_9F3D_FC716C38FCA7__INCLUDED_)
#define AFX_NAMECARD_H__5F885D0C_3322_4A17_9F3D_FC716C38FCA7__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CNamecardApp:
// See Namecard.cpp for the implementation of this class
//

class CNamecardApp : public CWinApp
{
public:
	CNamecardApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNamecardApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CNamecardApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NAMECARD_H__5F885D0C_3322_4A17_9F3D_FC716C38FCA7__INCLUDED_)
