// WaveIn.h : main header file for the WAVEIN application
//

#if !defined(AFX_WAVEIN_H__B200C8E9_DA2D_494B_B0FA_EDE94BE66D8A__INCLUDED_)
#define AFX_WAVEIN_H__B200C8E9_DA2D_494B_B0FA_EDE94BE66D8A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CWaveInApp:
// See WaveIn.cpp for the implementation of this class
//

class CWaveInApp : public CWinApp
{
public:
	CWaveInApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWaveInApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CWaveInApp)
	afx_msg void OnAppAbout();
	afx_msg void OnSoundinStart();
	afx_msg void OnSoundStop();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WAVEIN_H__B200C8E9_DA2D_494B_B0FA_EDE94BE66D8A__INCLUDED_)
