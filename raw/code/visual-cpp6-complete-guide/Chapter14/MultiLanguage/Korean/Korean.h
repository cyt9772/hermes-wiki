// Korean.h : main header file for the KOREAN DLL
//

#if !defined(AFX_KOREAN_H__22C00A16_4355_45AC_8D56_BEB3CEF9A8BB__INCLUDED_)
#define AFX_KOREAN_H__22C00A16_4355_45AC_8D56_BEB3CEF9A8BB__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CKoreanApp
// See Korean.cpp for the implementation of this class
//

class CKoreanApp : public CWinApp
{
public:
	CKoreanApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CKoreanApp)
	//}}AFX_VIRTUAL

	//{{AFX_MSG(CKoreanApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_KOREAN_H__22C00A16_4355_45AC_8D56_BEB3CEF9A8BB__INCLUDED_)
