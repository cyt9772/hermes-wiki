// D3DCubic.h : main header file for the D3DCUBIC application
//

#if !defined(AFX_D3DCUBIC_H__3BFECBA7_5977_11D2_866C_9CFAC8FBAE00__INCLUDED_)
#define AFX_D3DCUBIC_H__3BFECBA7_5977_11D2_866C_9CFAC8FBAE00__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CD3DCubicApp:
// See D3DCubic.cpp for the implementation of this class
//

class CD3DCubicApp : public CWinApp
{
public:
	CD3DCubicApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CD3DCubicApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CD3DCubicApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_D3DCUBIC_H__3BFECBA7_5977_11D2_866C_9CFAC8FBAE00__INCLUDED_)
