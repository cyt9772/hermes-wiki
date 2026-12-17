// CapJoin.h : main header file for the CAPJOIN application
//

#if !defined(AFX_CAPJOIN_H__57622E6C_0980_4E82_B338_622EAB0D01F8__INCLUDED_)
#define AFX_CAPJOIN_H__57622E6C_0980_4E82_B338_622EAB0D01F8__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CCapJoinApp:
// See CapJoin.cpp for the implementation of this class
//

class CCapJoinApp : public CWinApp
{
public:
	CCapJoinApp();
	ULONG_PTR m_gdiplusToken;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCapJoinApp)
	public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CCapJoinApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CAPJOIN_H__57622E6C_0980_4E82_B338_622EAB0D01F8__INCLUDED_)
