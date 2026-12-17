// FTP.h : main header file for the FTP application
//

#if !defined(AFX_FTP_H__7FA5EC07_1032_44CF_9C8C_02D0DA7AB881__INCLUDED_)
#define AFX_FTP_H__7FA5EC07_1032_44CF_9C8C_02D0DA7AB881__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CFTPApp:
// See FTP.cpp for the implementation of this class
//

class CFTPApp : public CWinApp
{
public:
	CFTPApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFTPApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CFTPApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FTP_H__7FA5EC07_1032_44CF_9C8C_02D0DA7AB881__INCLUDED_)
