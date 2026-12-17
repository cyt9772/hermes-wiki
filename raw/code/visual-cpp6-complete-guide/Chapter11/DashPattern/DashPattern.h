// DashPattern.h : main header file for the DASHPATTERN application
//

#if !defined(AFX_DASHPATTERN_H__67F6D29B_9A64_4953_AE23_1E5047EA3CD8__INCLUDED_)
#define AFX_DASHPATTERN_H__67F6D29B_9A64_4953_AE23_1E5047EA3CD8__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CDashPatternApp:
// See DashPattern.cpp for the implementation of this class
//

class CDashPatternApp : public CWinApp
{
public:
	CDashPatternApp();
	ULONG_PTR m_gdiplusToken;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDashPatternApp)
	public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CDashPatternApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DASHPATTERN_H__67F6D29B_9A64_4953_AE23_1E5047EA3CD8__INCLUDED_)
