// RightPane.h : main header file for the RIGHTPANE application
//

#if !defined(AFX_RIGHTPANE_H__D3DEF745_1D5B_11D2_B6E8_B6781789E034__INCLUDED_)
#define AFX_RIGHTPANE_H__D3DEF745_1D5B_11D2_B6E8_B6781789E034__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CRightPaneApp:
// See RightPane.cpp for the implementation of this class
//

class CRightPaneApp : public CWinApp
{
public:
	CRightPaneApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CRightPaneApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CRightPaneApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_RIGHTPANE_H__D3DEF745_1D5B_11D2_B6E8_B6781789E034__INCLUDED_)
