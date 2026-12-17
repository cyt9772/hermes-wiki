#if !defined(AFX_NUMEDIT_H__0FBF6E14_63C2_450D_94D7_2CAA409590D0__INCLUDED_)
#define AFX_NUMEDIT_H__0FBF6E14_63C2_450D_94D7_2CAA409590D0__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

// NumEdit.h : main header file for NUMEDIT.DLL

#if !defined( __AFXCTL_H__ )
	#error include 'afxctl.h' before including this file
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CNumEditApp : See NumEdit.cpp for implementation.

class CNumEditApp : public COleControlModule
{
public:
	BOOL InitInstance();
	int ExitInstance();
};

extern const GUID CDECL _tlid;
extern const WORD _wVerMajor;
extern const WORD _wVerMinor;

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NUMEDIT_H__0FBF6E14_63C2_450D_94D7_2CAA409590D0__INCLUDED)
