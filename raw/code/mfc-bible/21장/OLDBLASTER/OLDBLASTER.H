// OldBlaster.h : main header file for the OLDBLASTER application
//

#if !defined(AFX_OLDBLASTER_H__69C0D5A5_5EE6_11D2_866C_D445DD818331__INCLUDED_)
#define AFX_OLDBLASTER_H__69C0D5A5_5EE6_11D2_866C_D445DD818331__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// COldBlasterApp:
// See OldBlaster.cpp for the implementation of this class
//

class COldBlasterApp : public CWinApp
{
public:
	COldBlasterApp();
	BOOL GameStart();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(COldBlasterApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(COldBlasterApp)
	afx_msg void OnAppAbout();
	afx_msg void OnGameStart();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_OLDBLASTER_H__69C0D5A5_5EE6_11D2_866C_D445DD818331__INCLUDED_)
