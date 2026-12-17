// ButtonBitmap.h : main header file for the BUTTONBITMAP application
//

#if !defined(AFX_BUTTONBITMAP_H__DF8EA76A_A4ED_4F05_9D86_4B88B1E5C179__INCLUDED_)
#define AFX_BUTTONBITMAP_H__DF8EA76A_A4ED_4F05_9D86_4B88B1E5C179__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CButtonBitmapApp:
// See ButtonBitmap.cpp for the implementation of this class
//

class CButtonBitmapApp : public CWinApp
{
public:
	CButtonBitmapApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CButtonBitmapApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CButtonBitmapApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BUTTONBITMAP_H__DF8EA76A_A4ED_4F05_9D86_4B88B1E5C179__INCLUDED_)
