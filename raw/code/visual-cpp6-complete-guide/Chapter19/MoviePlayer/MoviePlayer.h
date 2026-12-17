// MoviePlayer.h : main header file for the MOVIEPLAYER application
//

#if !defined(AFX_MOVIEPLAYER_H__7CC975D2_DD92_4A4B_B797_24E8514C7C41__INCLUDED_)
#define AFX_MOVIEPLAYER_H__7CC975D2_DD92_4A4B_B797_24E8514C7C41__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CMoviePlayerApp:
// See MoviePlayer.cpp for the implementation of this class
//

class CMoviePlayerApp : public CWinApp
{
public:
	CMoviePlayerApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMoviePlayerApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CMoviePlayerApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MOVIEPLAYER_H__7CC975D2_DD92_4A4B_B797_24E8514C7C41__INCLUDED_)
