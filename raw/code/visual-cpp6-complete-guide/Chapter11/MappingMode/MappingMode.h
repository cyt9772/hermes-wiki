// MappingMode.h : main header file for the MAPPINGMODE application
//

#if !defined(AFX_MAPPINGMODE_H__CAA8AE3D_F756_4258_A684_A13D2D6746D2__INCLUDED_)
#define AFX_MAPPINGMODE_H__CAA8AE3D_F756_4258_A684_A13D2D6746D2__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CMappingModeApp:
// See MappingMode.cpp for the implementation of this class
//

class CMappingModeApp : public CWinApp
{
public:
	CMappingModeApp();
	ULONG_PTR m_gdiplusToken;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMappingModeApp)
	public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CMappingModeApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAPPINGMODE_H__CAA8AE3D_F756_4258_A684_A13D2D6746D2__INCLUDED_)
