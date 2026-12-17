// Oscillator.h : main header file for the OSCILLATOR application
//

#if !defined(AFX_OSCILLATOR_H__1E739502_5AED_479A_825E_801EAF6B613B__INCLUDED_)
#define AFX_OSCILLATOR_H__1E739502_5AED_479A_825E_801EAF6B613B__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// COscillatorApp:
// See Oscillator.cpp for the implementation of this class
//

class COscillatorApp : public CWinApp
{
public:
	COscillatorApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(COscillatorApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(COscillatorApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_OSCILLATOR_H__1E739502_5AED_479A_825E_801EAF6B613B__INCLUDED_)
