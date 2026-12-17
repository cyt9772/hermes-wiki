// MemDraw.h : main header file for the MEMDRAW application
//

#if !defined(AFX_MEMDRAW_H__BF32468A_5DD2_46A1_A216_D6AB1D62E08D__INCLUDED_)
#define AFX_MEMDRAW_H__BF32468A_5DD2_46A1_A216_D6AB1D62E08D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CMemDrawApp:
// See MemDraw.cpp for the implementation of this class
//

class CMemDrawApp : public CWinApp
{
public:
	CMemDrawApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMemDrawApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CMemDrawApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MEMDRAW_H__BF32468A_5DD2_46A1_A216_D6AB1D62E08D__INCLUDED_)
