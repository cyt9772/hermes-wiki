// ContextMenu.h : main header file for the CONTEXTMENU application
//

#if !defined(AFX_CONTEXTMENU_H__087C0D1F_C17E_4B46_8746_C42A4D88211B__INCLUDED_)
#define AFX_CONTEXTMENU_H__087C0D1F_C17E_4B46_8746_C42A4D88211B__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CContextMenuApp:
// See ContextMenu.cpp for the implementation of this class
//

class CContextMenuApp : public CWinApp
{
public:
	CContextMenuApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CContextMenuApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CContextMenuApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CONTEXTMENU_H__087C0D1F_C17E_4B46_8746_C42A4D88211B__INCLUDED_)
