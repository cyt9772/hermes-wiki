// DialogExe.h : main header file for the DIALOGEXE application
//

#if !defined(AFX_DIALOGEXE_H__A7CC30F8_3F24_49CD_AE89_2A4066A2770F__INCLUDED_)
#define AFX_DIALOGEXE_H__A7CC30F8_3F24_49CD_AE89_2A4066A2770F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CDialogExeApp:
// See DialogExe.cpp for the implementation of this class
//

class CDialogExeApp : public CWinApp
{
public:
	CDialogExeApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDialogExeApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CDialogExeApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DIALOGEXE_H__A7CC30F8_3F24_49CD_AE89_2A4066A2770F__INCLUDED_)
