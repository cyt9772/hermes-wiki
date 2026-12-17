// BrushFilling.h : main header file for the BRUSHFILLING application
//

#if !defined(AFX_BRUSHFILLING_H__AC206E9E_F460_49F7_878F_C8E0DE0FD2C9__INCLUDED_)
#define AFX_BRUSHFILLING_H__AC206E9E_F460_49F7_878F_C8E0DE0FD2C9__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CBrushFillingApp:
// See BrushFilling.cpp for the implementation of this class
//

class CBrushFillingApp : public CWinApp
{
public:
	CBrushFillingApp();
	ULONG_PTR m_gdiplusToken;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBrushFillingApp)
	public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CBrushFillingApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BRUSHFILLING_H__AC206E9E_F460_49F7_878F_C8E0DE0FD2C9__INCLUDED_)
