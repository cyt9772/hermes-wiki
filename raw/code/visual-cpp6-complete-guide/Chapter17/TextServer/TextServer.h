// TextServer.h : main header file for the TEXTSERVER application
//

#if !defined(AFX_TEXTSERVER_H__82BFD40D_5172_4541_97C4_767C29D495A0__INCLUDED_)
#define AFX_TEXTSERVER_H__82BFD40D_5172_4541_97C4_767C29D495A0__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CTextServerApp:
// See TextServer.cpp for the implementation of this class
//

class CTextServerApp : public CWinApp
{
public:
	CTextServerApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTextServerApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	COleTemplateServer m_server;
		// Server object for document creation
	//{{AFX_MSG(CTextServerApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TEXTSERVER_H__82BFD40D_5172_4541_97C4_767C29D495A0__INCLUDED_)
