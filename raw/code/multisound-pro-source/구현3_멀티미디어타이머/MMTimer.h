// MMTimer.h : main header file for the MMTIMER application
//

#if !defined(AFX_MMTIMER_H__96D08075_5955_4CA9_A090_14B1DA8B9521__INCLUDED_)
#define AFX_MMTIMER_H__96D08075_5955_4CA9_A090_14B1DA8B9521__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CMMTimerApp:
// See MMTimer.cpp for the implementation of this class
//

class CMMTimerApp : public CWinApp
{
public:
	CMMTimerApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMMTimerApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CMMTimerApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MMTIMER_H__96D08075_5955_4CA9_A090_14B1DA8B9521__INCLUDED_)
