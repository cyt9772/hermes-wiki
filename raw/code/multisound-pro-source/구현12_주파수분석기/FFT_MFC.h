// FFT_MFC.h : main header file for the FFT_MFC application
//

#if !defined(AFX_FFT_MFC_H__44DF1142_8ABB_4FF6_B8AC_C999351192F2__INCLUDED_)
#define AFX_FFT_MFC_H__44DF1142_8ABB_4FF6_B8AC_C999351192F2__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CFFT_MFCApp:
// See FFT_MFC.cpp for the implementation of this class
//

class CFFT_MFCApp : public CWinApp
{
public:
	CFFT_MFCApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFFT_MFCApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CFFT_MFCApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FFT_MFC_H__44DF1142_8ABB_4FF6_B8AC_C999351192F2__INCLUDED_)
