// StretchBlt.h : main header file for the STRETCHBLT application
//

#if !defined(AFX_STRETCHBLT_H__19E02888_0F78_4D01_9854_383A2452361B__INCLUDED_)
#define AFX_STRETCHBLT_H__19E02888_0F78_4D01_9854_383A2452361B__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CStretchBltApp:
// See StretchBlt.cpp for the implementation of this class
//

class CStretchBltApp : public CWinApp
{
public:
	CStretchBltApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CStretchBltApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CStretchBltApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_STRETCHBLT_H__19E02888_0F78_4D01_9854_383A2452361B__INCLUDED_)
