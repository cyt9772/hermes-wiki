// Bitmap.h : main header file for the BITMAP application
//

#if !defined(AFX_BITMAP_H__0A170EDE_B337_422B_966B_F5E20F1ECE12__INCLUDED_)
#define AFX_BITMAP_H__0A170EDE_B337_422B_966B_F5E20F1ECE12__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CBitmapApp:
// See Bitmap.cpp for the implementation of this class
//

class CBitmapApp : public CWinApp
{
public:
	CBitmapApp();
	ULONG_PTR m_gdiplusToken;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBitmapApp)
	public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CBitmapApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BITMAP_H__0A170EDE_B337_422B_966B_F5E20F1ECE12__INCLUDED_)
