// DynamicToolTip.h : main header file for the DYNAMICTOOLTIP application
//

#if !defined(AFX_DYNAMICTOOLTIP_H__07AD9EDB_6A9F_46D1_8BB4_64FB0DE2F1A3__INCLUDED_)
#define AFX_DYNAMICTOOLTIP_H__07AD9EDB_6A9F_46D1_8BB4_64FB0DE2F1A3__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CDynamicToolTipApp:
// See DynamicToolTip.cpp for the implementation of this class
//

class CDynamicToolTipApp : public CWinApp
{
public:
	CDynamicToolTipApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDynamicToolTipApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CDynamicToolTipApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DYNAMICTOOLTIP_H__07AD9EDB_6A9F_46D1_8BB4_64FB0DE2F1A3__INCLUDED_)
