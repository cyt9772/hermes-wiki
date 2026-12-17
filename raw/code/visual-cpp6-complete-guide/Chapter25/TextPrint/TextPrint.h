// TextPrint.h : main header file for the TEXTPRINT application
//

#if !defined(AFX_TEXTPRINT_H__11B67293_0416_4B7F_AFA1_3FCA2A1A2E05__INCLUDED_)
#define AFX_TEXTPRINT_H__11B67293_0416_4B7F_AFA1_3FCA2A1A2E05__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CTextPrintApp:
// See TextPrint.cpp for the implementation of this class
//

class CTextPrintApp : public CWinApp
{
public:
	CTextPrintApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTextPrintApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CTextPrintApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TEXTPRINT_H__11B67293_0416_4B7F_AFA1_3FCA2A1A2E05__INCLUDED_)
