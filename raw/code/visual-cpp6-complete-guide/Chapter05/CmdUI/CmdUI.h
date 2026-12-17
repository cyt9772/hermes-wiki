// CmdUI.h : main header file for the CMDUI application
//

#if !defined(AFX_CMDUI_H__4E70A00E_E125_45EF_A079_7BB195AD3894__INCLUDED_)
#define AFX_CMDUI_H__4E70A00E_E125_45EF_A079_7BB195AD3894__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CCmdUIApp:
// See CmdUI.cpp for the implementation of this class
//

class CCmdUIApp : public CWinApp
{
public:
	CCmdUIApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCmdUIApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CCmdUIApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CMDUI_H__4E70A00E_E125_45EF_A079_7BB195AD3894__INCLUDED_)
