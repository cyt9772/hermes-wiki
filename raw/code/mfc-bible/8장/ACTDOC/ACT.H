// Act.h : main header file for the ACT application
//

#if !defined(AFX_ACT_H__87BB44C6_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_)
#define AFX_ACT_H__87BB44C6_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CActApp:
// See Act.cpp for the implementation of this class
//

class CActApp : public CWinApp
{
public:
	CActApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CActApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	COleTemplateServer m_server;
		// Server object for document creation
	//{{AFX_MSG(CActApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ACT_H__87BB44C6_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_)
