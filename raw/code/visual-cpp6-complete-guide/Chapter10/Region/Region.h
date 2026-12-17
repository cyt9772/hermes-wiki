// Region.h : main header file for the REGION application
//

#if !defined(AFX_REGION_H__9DF6D673_F5B5_4A1C_B34A_B86A6117553A__INCLUDED_)
#define AFX_REGION_H__9DF6D673_F5B5_4A1C_B34A_B86A6117553A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CRegionApp:
// See Region.cpp for the implementation of this class
//

class CRegionApp : public CWinApp
{
public:
	CRegionApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CRegionApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CRegionApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_REGION_H__9DF6D673_F5B5_4A1C_B34A_B86A6117553A__INCLUDED_)
