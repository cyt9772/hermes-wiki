// ScanSpectrogram.h : main header file for the SCANSPECTROGRAM application
//

#if !defined(AFX_SCANSPECTROGRAM_H__CAA23E2F_0311_4295_97C0_CDFB2B9B13B5__INCLUDED_)
#define AFX_SCANSPECTROGRAM_H__CAA23E2F_0311_4295_97C0_CDFB2B9B13B5__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CScanSpectrogramApp:
// See ScanSpectrogram.cpp for the implementation of this class
//

class CScanSpectrogramApp : public CWinApp
{
public:
	CScanSpectrogramApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CScanSpectrogramApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CScanSpectrogramApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SCANSPECTROGRAM_H__CAA23E2F_0311_4295_97C0_CDFB2B9B13B5__INCLUDED_)
