// ControlColor.h : main header file for the CONTROLCOLOR application
//

#if !defined(AFX_CONTROLCOLOR_H__62504E96_31A8_4BC1_B17F_BF17505A7AAA__INCLUDED_)
#define AFX_CONTROLCOLOR_H__62504E96_31A8_4BC1_B17F_BF17505A7AAA__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CControlColorApp:
// See ControlColor.cpp for the implementation of this class
//

class CControlColorApp : public CWinApp
{
public:
	CControlColorApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CControlColorApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CControlColorApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CONTROLCOLOR_H__62504E96_31A8_4BC1_B17F_BF17505A7AAA__INCLUDED_)
