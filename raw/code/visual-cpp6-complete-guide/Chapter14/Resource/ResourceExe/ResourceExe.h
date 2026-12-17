// ResourceExe.h : main header file for the RESOURCEEXE application
//

#if !defined(AFX_RESOURCEEXE_H__3E197BF4_0C47_498B_A63E_C606801A463D__INCLUDED_)
#define AFX_RESOURCEEXE_H__3E197BF4_0C47_498B_A63E_C606801A463D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CResourceExeApp:
// See ResourceExe.cpp for the implementation of this class
//

class CResourceExeApp : public CWinApp
{
public:
	CResourceExeApp();
	HINSTANCE m_hDll;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CResourceExeApp)
	public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CResourceExeApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_RESOURCEEXE_H__3E197BF4_0C47_498B_A63E_C606801A463D__INCLUDED_)
