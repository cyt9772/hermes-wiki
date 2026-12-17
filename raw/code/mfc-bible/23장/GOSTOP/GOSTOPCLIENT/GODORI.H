// Godori.h : main header file for the GODORI application
//

#if !defined(AFX_GODORI_H__2656E11F_31E7_11D2_A906_00609772E837__INCLUDED_)
#define AFX_GODORI_H__2656E11F_31E7_11D2_A906_00609772E837__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CGodoriApp:
// See Godori.cpp for the implementation of this class
//








class CGodoriApp : public CWinApp
{
public:
	struct CARD
	{
		UINT kind;
		UINT score;
		UINT image;
	};
	CGodoriApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGodoriApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CGodoriApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GODORI_H__2656E11F_31E7_11D2_A906_00609772E837__INCLUDED_)
