// MidiEx.h : main header file for the MIDIEX application
//

#if !defined(AFX_MIDIEX_H__8D92F0CB_5471_4671_B132_2066B7BC3832__INCLUDED_)
#define AFX_MIDIEX_H__8D92F0CB_5471_4671_B132_2066B7BC3832__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CMidiExApp:
// See MidiEx.cpp for the implementation of this class
//

class CMidiExApp : public CWinApp
{
public:
	CMidiExApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMidiExApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CMidiExApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MIDIEX_H__8D92F0CB_5471_4671_B132_2066B7BC3832__INCLUDED_)
