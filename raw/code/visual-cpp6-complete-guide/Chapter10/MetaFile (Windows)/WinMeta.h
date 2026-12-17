// WinMeta.h : main header file for the WINMETA application
//

#if !defined(AFX_WINMETA_H__FFF7DF7E_AEA3_463F_A487_CA0630825F6F__INCLUDED_)
#define AFX_WINMETA_H__FFF7DF7E_AEA3_463F_A487_CA0630825F6F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CWinMetaApp:
// See WinMeta.cpp for the implementation of this class
//

class CWinMetaApp : public CWinApp
{
public:
	CWinMetaApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWinMetaApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CWinMetaApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WINMETA_H__FFF7DF7E_AEA3_463F_A487_CA0630825F6F__INCLUDED_)
