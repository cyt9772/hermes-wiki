// Look.h : main header file for the LOOK application
//

#if !defined(AFX_LOOK_H__C5AD4665_27EF_11D2_93C8_AE66A34E5513__INCLUDED_)
#define AFX_LOOK_H__C5AD4665_27EF_11D2_93C8_AE66A34E5513__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CLookApp:
// See Look.cpp for the implementation of this class
//

class CLookApp : public CWinApp
{
public:
	CLookApp();
	CMultiDocTemplate* m_pPageTemplate;
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLookApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CLookApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LOOK_H__C5AD4665_27EF_11D2_93C8_AE66A34E5513__INCLUDED_)
