// dilg.h : main header file for the DILG application
//

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CCdplayerApp:
// See cdplayer.cpp for the implementation of this class
//

class CCdplayerApp : public CWinApp
{
public:
	CCdplayerApp();

// Overrides
	virtual BOOL InitInstance();

// Implementation

	//{{AFX_MSG(CCdplayerApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////
