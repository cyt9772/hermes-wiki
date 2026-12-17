// Samp2.h : main header file for the SAMP2 application
//

#if !defined(AFX_SAMP2_H__D14579DA_3F06_11D1_967A_00A0242B2B69__INCLUDED_)
#define AFX_SAMP2_H__D14579DA_3F06_11D1_967A_00A0242B2B69__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CSamp2App:
// See Samp2.cpp for the implementation of this class
//

class CSamp2App : public CWinApp
{
public:
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	CSamp2App();
	BOOL m_bShowSystemObjects;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSamp2App)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CSamp2App)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SAMP2_H__D14579DA_3F06_11D1_967A_00A0242B2B69__INCLUDED_)
