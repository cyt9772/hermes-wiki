// TextClient.h : main header file for the TEXTCLIENT application
//

#if !defined(AFX_TEXTCLIENT_H__39F9F311_D514_41EA_BFC6_E8458CCDB974__INCLUDED_)
#define AFX_TEXTCLIENT_H__39F9F311_D514_41EA_BFC6_E8458CCDB974__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CTextClientApp:
// See TextClient.cpp for the implementation of this class
//

class CTextClientApp : public CWinApp
{
public:
	CTextClientApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTextClientApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CTextClientApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TEXTCLIENT_H__39F9F311_D514_41EA_BFC6_E8458CCDB974__INCLUDED_)
