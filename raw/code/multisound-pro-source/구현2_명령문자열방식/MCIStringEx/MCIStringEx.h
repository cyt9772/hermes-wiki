// MCIStringEx.h : main header file for the MCISTRINGEX application
//

#if !defined(AFX_MCISTRINGEX_H__7EF8E5DE_6253_4864_B4EA_70FC40AF2939__INCLUDED_)
#define AFX_MCISTRINGEX_H__7EF8E5DE_6253_4864_B4EA_70FC40AF2939__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CMCIStringExApp:
// See MCIStringEx.cpp for the implementation of this class
//

class CMCIStringExApp : public CWinApp
{
public:
	CMCIStringExApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMCIStringExApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CMCIStringExApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MCISTRINGEX_H__7EF8E5DE_6253_4864_B4EA_70FC40AF2939__INCLUDED_)
