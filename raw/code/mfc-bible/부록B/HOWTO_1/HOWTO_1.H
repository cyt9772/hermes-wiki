// HowTo_1.h : main header file for the HOWTO_1 application
//

#if !defined(AFX_HOWTO_1_H__AC713A25_6DDC_11D2_93C8_E9F7E7B1D20C__INCLUDED_)
#define AFX_HOWTO_1_H__AC713A25_6DDC_11D2_93C8_E9F7E7B1D20C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CHowTo_1App:
// See HowTo_1.cpp for the implementation of this class
//

class CHowTo_1App : public CWinApp
{
public:
	CHowTo_1App();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CHowTo_1App)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CHowTo_1App)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_HOWTO_1_H__AC713A25_6DDC_11D2_93C8_E9F7E7B1D20C__INCLUDED_)
