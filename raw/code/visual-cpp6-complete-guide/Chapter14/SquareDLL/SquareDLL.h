// SquareDLL.h : main header file for the SQUAREDLL DLL
//

#if !defined(AFX_SQUAREDLL_H__D37CDB84_877F_41E8_ABAA_B8A628CAE57B__INCLUDED_)
#define AFX_SQUAREDLL_H__D37CDB84_877F_41E8_ABAA_B8A628CAE57B__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CSquareDLLApp
// See SquareDLL.cpp for the implementation of this class
//

class CSquareDLLApp : public CWinApp
{
public:
	CSquareDLLApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSquareDLLApp)
	//}}AFX_VIRTUAL

	//{{AFX_MSG(CSquareDLLApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SQUAREDLL_H__D37CDB84_877F_41E8_ABAA_B8A628CAE57B__INCLUDED_)
