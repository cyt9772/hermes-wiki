// ProgressStatusBar.h : main header file for the PROGRESSSTATUSBAR application
//

#if !defined(AFX_PROGRESSSTATUSBAR_H__7012C1B7_2248_4DAF_9759_050883B4D96C__INCLUDED_)
#define AFX_PROGRESSSTATUSBAR_H__7012C1B7_2248_4DAF_9759_050883B4D96C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CProgressStatusBarApp:
// See ProgressStatusBar.cpp for the implementation of this class
//

class CProgressStatusBarApp : public CWinApp
{
public:
	CProgressStatusBarApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CProgressStatusBarApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CProgressStatusBarApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PROGRESSSTATUSBAR_H__7012C1B7_2248_4DAF_9759_050883B4D96C__INCLUDED_)
