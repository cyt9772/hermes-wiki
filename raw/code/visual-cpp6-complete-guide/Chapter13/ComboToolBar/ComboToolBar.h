// ComboToolBar.h : main header file for the COMBOTOOLBAR application
//

#if !defined(AFX_COMBOTOOLBAR_H__E213AEFE_62EE_4F1C_8E87_1C4A9122C068__INCLUDED_)
#define AFX_COMBOTOOLBAR_H__E213AEFE_62EE_4F1C_8E87_1C4A9122C068__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CComboToolBarApp:
// See ComboToolBar.cpp for the implementation of this class
//

class CComboToolBarApp : public CWinApp
{
public:
	CComboToolBarApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CComboToolBarApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CComboToolBarApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_COMBOTOOLBAR_H__E213AEFE_62EE_4F1C_8E87_1C4A9122C068__INCLUDED_)
