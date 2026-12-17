// DTMF.h : main header file for the DTMF application
//

#if !defined(AFX_DTMF_H__F9446425_AD28_43E8_B726_D12EF94AFC39__INCLUDED_)
#define AFX_DTMF_H__F9446425_AD28_43E8_B726_D12EF94AFC39__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CDTMFApp:
// See DTMF.cpp for the implementation of this class
//

class CDTMFApp : public CWinApp
{
public:
	CDTMFApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDTMFApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CDTMFApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DTMF_H__F9446425_AD28_43E8_B726_D12EF94AFC39__INCLUDED_)
