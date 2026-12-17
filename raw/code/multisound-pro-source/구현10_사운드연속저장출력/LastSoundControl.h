// LastSoundControl.h : main header file for the LASTSOUNDCONTROL application
//

#if !defined(AFX_LASTSOUNDCONTROL_H__893482BE_74AB_475B_AC7A_F74046B64CCD__INCLUDED_)
#define AFX_LASTSOUNDCONTROL_H__893482BE_74AB_475B_AC7A_F74046B64CCD__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CLastSoundControlApp:
// See LastSoundControl.cpp for the implementation of this class
//

class CLastSoundControlApp : public CWinApp
{
public:
	CLastSoundControlApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLastSoundControlApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CLastSoundControlApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LASTSOUNDCONTROL_H__893482BE_74AB_475B_AC7A_F74046B64CCD__INCLUDED_)
