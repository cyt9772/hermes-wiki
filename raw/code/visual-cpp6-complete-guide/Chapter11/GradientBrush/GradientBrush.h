// GradientBrush.h : main header file for the GRADIENTBRUSH application
//

#if !defined(AFX_GRADIENTBRUSH_H__6D79F388_AB79_4553_900C_B6A0B9B62AAC__INCLUDED_)
#define AFX_GRADIENTBRUSH_H__6D79F388_AB79_4553_900C_B6A0B9B62AAC__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CGradientBrushApp:
// See GradientBrush.cpp for the implementation of this class
//

class CGradientBrushApp : public CWinApp
{
public:
	CGradientBrushApp();
	ULONG_PTR m_gdiplusToken;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGradientBrushApp)
	public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CGradientBrushApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GRADIENTBRUSH_H__6D79F388_AB79_4553_900C_B6A0B9B62AAC__INCLUDED_)
