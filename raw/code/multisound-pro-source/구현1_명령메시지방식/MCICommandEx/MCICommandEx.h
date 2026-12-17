// MCICommandEx.h : main header file for the MCICOMMANDEX application
//

#if !defined(AFX_MCICOMMANDEX_H__41743084_4BFB_4A0A_B6A1_287DAF2F5F85__INCLUDED_)
#define AFX_MCICOMMANDEX_H__41743084_4BFB_4A0A_B6A1_287DAF2F5F85__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CMCICommandExApp:
// See MCICommandEx.cpp for the implementation of this class
//

class CMCICommandExApp : public CWinApp
{
public:
	CMCICommandExApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMCICommandExApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CMCICommandExApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MCICOMMANDEX_H__41743084_4BFB_4A0A_B6A1_287DAF2F5F85__INCLUDED_)
