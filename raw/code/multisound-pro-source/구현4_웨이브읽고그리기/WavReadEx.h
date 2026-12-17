// WavReadEx.h : main header file for the WAVREADEX application
//

#if !defined(AFX_WAVREADEX_H__B867C63F_581C_45FD_B09E_25275324843D__INCLUDED_)
#define AFX_WAVREADEX_H__B867C63F_581C_45FD_B09E_25275324843D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CWavReadExApp:
// See WavReadEx.cpp for the implementation of this class
//

class CWavReadExApp : public CWinApp
{
public:
	CWavReadExApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWavReadExApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CWavReadExApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WAVREADEX_H__B867C63F_581C_45FD_B09E_25275324843D__INCLUDED_)
