// DSoundEx.h : main header file for the DSOUNDEX application
//

#if !defined(AFX_DSOUNDEX_H__E8C64F91_DA93_4EB1_BF73_6A8BCB00B112__INCLUDED_)
#define AFX_DSOUNDEX_H__E8C64F91_DA93_4EB1_BF73_6A8BCB00B112__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CDSoundExApp:
// See DSoundEx.cpp for the implementation of this class
//

class CDSoundExApp : public CWinApp
{
public:
	CDSoundExApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDSoundExApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CDSoundExApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DSOUNDEX_H__E8C64F91_DA93_4EB1_BF73_6A8BCB00B112__INCLUDED_)
