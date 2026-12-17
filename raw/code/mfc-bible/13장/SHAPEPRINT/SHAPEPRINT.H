// ShapePrint.h : main header file for the SHAPEPRINT application
//

#if !defined(AFX_SHAPEPRINT_H__AAF4F6E5_25FD_11D2_8721_00A02486730F__INCLUDED_)
#define AFX_SHAPEPRINT_H__AAF4F6E5_25FD_11D2_8721_00A02486730F__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CShapePrintApp:
// See ShapePrint.cpp for the implementation of this class
//

class CShapePrintApp : public CWinApp
{
public:
	CShapePrintApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CShapePrintApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CShapePrintApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SHAPEPRINT_H__AAF4F6E5_25FD_11D2_8721_00A02486730F__INCLUDED_)
