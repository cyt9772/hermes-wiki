// CircleContainer.h : main header file for the CIRCLECONTAINER application
//

#if !defined(AFX_CIRCLECONTAINER_H__6D73F768_9F96_4113_990A_C909181FF2DF__INCLUDED_)
#define AFX_CIRCLECONTAINER_H__6D73F768_9F96_4113_990A_C909181FF2DF__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CCircleContainerApp:
// See CircleContainer.cpp for the implementation of this class
//

class CCircleContainerApp : public CWinApp
{
public:
	CCircleContainerApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCircleContainerApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CCircleContainerApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CIRCLECONTAINER_H__6D73F768_9F96_4113_990A_C909181FF2DF__INCLUDED_)
