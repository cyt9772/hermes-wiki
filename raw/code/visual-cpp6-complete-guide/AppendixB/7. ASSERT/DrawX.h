// DrawX.h : main header file for the DRAWX application
//

#if !defined(AFX_DRAWX_H__87B21DCC_EA18_4605_8D30_5157392F1ADE__INCLUDED_)
#define AFX_DRAWX_H__87B21DCC_EA18_4605_8D30_5157392F1ADE__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CDrawXApp:
// See DrawX.cpp for the implementation of this class
//

class CDrawXApp : public CWinApp
{
public:
	CDrawXApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDrawXApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CDrawXApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DRAWX_H__87B21DCC_EA18_4605_8D30_5157392F1ADE__INCLUDED_)
