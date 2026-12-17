// DlgPrn.h : main header file for the DLGPRN application
//

#if !defined(AFX_DLGPRN_H__A457966B_F836_4AE3_B574_FA9D3A19F429__INCLUDED_)
#define AFX_DLGPRN_H__A457966B_F836_4AE3_B574_FA9D3A19F429__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CDlgPrnApp:
// See DlgPrn.cpp for the implementation of this class
//

class CDlgPrnApp : public CWinApp
{
public:
	CDlgPrnApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDlgPrnApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CDlgPrnApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DLGPRN_H__A457966B_F836_4AE3_B574_FA9D3A19F429__INCLUDED_)
