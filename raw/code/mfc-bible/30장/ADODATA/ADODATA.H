// AdoData.h : main header file for the ADODATA application
//

#if !defined(AFX_ADODATA_H__84552345_6737_11D2_941F_006097DCA739__INCLUDED_)
#define AFX_ADODATA_H__84552345_6737_11D2_941F_006097DCA739__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CAdoDataApp:
// See AdoData.cpp for the implementation of this class
//

class CAdoDataApp : public CWinApp
{
public:
	CAdoDataApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAdoDataApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CAdoDataApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ADODATA_H__84552345_6737_11D2_941F_006097DCA739__INCLUDED_)
