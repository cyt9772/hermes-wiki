// CapturePrint.h : main header file for the CAPTUREPRINT application
//

#if !defined(AFX_CAPTUREPRINT_H__EB2B2505_3100_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_CAPTUREPRINT_H__EB2B2505_3100_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CCapturePrintApp:
// See CapturePrint.cpp for the implementation of this class
//

class CCapturePrintApp : public CWinApp
{
public:
	CCapturePrintApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCapturePrintApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CCapturePrintApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CAPTUREPRINT_H__EB2B2505_3100_11D2_A843_00A02486730F__INCLUDED_)
