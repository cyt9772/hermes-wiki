// RegionText.h : main header file for the REGIONTEXT application
//

#if !defined(AFX_REGIONTEXT_H__82DF6F19_1BB8_4979_B919_FA7E2321FC4F__INCLUDED_)
#define AFX_REGIONTEXT_H__82DF6F19_1BB8_4979_B919_FA7E2321FC4F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CRegionTextApp:
// See RegionText.cpp for the implementation of this class
//

class CRegionTextApp : public CWinApp
{
public:
	CRegionTextApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CRegionTextApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CRegionTextApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_REGIONTEXT_H__82DF6F19_1BB8_4979_B919_FA7E2321FC4F__INCLUDED_)
