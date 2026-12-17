// AviLook.h : main header file for the AVILOOK application
//

#if !defined(AFX_AVILOOK_H__EB2B2531_3100_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_AVILOOK_H__EB2B2531_3100_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CAviLookApp:
// See AviLook.cpp for the implementation of this class
//

class CAviLookApp : public CWinApp
{
public:
	BOOL SwitchToView(const CString& strType, CString strFile);
	CAviLookApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAviLookApp)
	public:
	virtual BOOL InitInstance();
	virtual CDocument* OpenDocumentFile(LPCTSTR lpszFileName);
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CAviLookApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_AVILOOK_H__EB2B2531_3100_11D2_A843_00A02486730F__INCLUDED_)
