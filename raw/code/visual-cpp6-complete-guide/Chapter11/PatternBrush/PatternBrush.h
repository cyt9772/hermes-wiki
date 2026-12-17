// PatternBrush.h : main header file for the PATTERNBRUSH application
//

#if !defined(AFX_PATTERNBRUSH_H__51A9E28D_D737_4669_8D4B_2BD6E5683FFF__INCLUDED_)
#define AFX_PATTERNBRUSH_H__51A9E28D_D737_4669_8D4B_2BD6E5683FFF__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CPatternBrushApp:
// See PatternBrush.cpp for the implementation of this class
//

class CPatternBrushApp : public CWinApp
{
public:
	CPatternBrushApp();
	ULONG_PTR m_gdiplusToken;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPatternBrushApp)
	public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CPatternBrushApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PATTERNBRUSH_H__51A9E28D_D737_4669_8D4B_2BD6E5683FFF__INCLUDED_)
