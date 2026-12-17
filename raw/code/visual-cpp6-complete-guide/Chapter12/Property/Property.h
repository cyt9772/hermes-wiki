// Property.h : main header file for the PROPERTY application
//

#if !defined(AFX_PROPERTY_H__0E1B10E6_4E34_45BE_9F66_288BCD98C892__INCLUDED_)
#define AFX_PROPERTY_H__0E1B10E6_4E34_45BE_9F66_288BCD98C892__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CPropertyApp:
// See Property.cpp for the implementation of this class
//

class CPropertyApp : public CWinApp
{
public:
	CPropertyApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPropertyApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CPropertyApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PROPERTY_H__0E1B10E6_4E34_45BE_9F66_288BCD98C892__INCLUDED_)
