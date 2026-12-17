// EnhanMeta.h : main header file for the ENHANMETA application
//

#if !defined(AFX_ENHANMETA_H__F3E21B47_8910_4383_A831_EA39DFDDF82D__INCLUDED_)
#define AFX_ENHANMETA_H__F3E21B47_8910_4383_A831_EA39DFDDF82D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CEnhanMetaApp:
// See EnhanMeta.cpp for the implementation of this class
//

class CEnhanMetaApp : public CWinApp
{
public:
	CEnhanMetaApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CEnhanMetaApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CEnhanMetaApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ENHANMETA_H__F3E21B47_8910_4383_A831_EA39DFDDF82D__INCLUDED_)
