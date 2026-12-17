// Event.h : main header file for the EVENT application
//

#if !defined(AFX_EVENT_H__ED4B2840_A5B5_4F31_85AA_D571531F8BF2__INCLUDED_)
#define AFX_EVENT_H__ED4B2840_A5B5_4F31_85AA_D571531F8BF2__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CEventApp:
// See Event.cpp for the implementation of this class
//

class CEventApp : public CWinApp
{
public:
	CEventApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CEventApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CEventApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_EVENT_H__ED4B2840_A5B5_4F31_85AA_D571531F8BF2__INCLUDED_)
