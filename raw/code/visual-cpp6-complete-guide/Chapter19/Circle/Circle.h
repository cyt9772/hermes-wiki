#if !defined(AFX_CIRCLE_H__C4EA753F_D254_4957_BD83_4CA27208F14A__INCLUDED_)
#define AFX_CIRCLE_H__C4EA753F_D254_4957_BD83_4CA27208F14A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

// Circle.h : main header file for CIRCLE.DLL

#if !defined( __AFXCTL_H__ )
	#error include 'afxctl.h' before including this file
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CCircleApp : See Circle.cpp for implementation.

class CCircleApp : public COleControlModule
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

#endif // !defined(AFX_CIRCLE_H__C4EA753F_D254_4957_BD83_4CA27208F14A__INCLUDED)
