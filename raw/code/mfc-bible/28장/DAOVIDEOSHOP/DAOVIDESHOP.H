// DaoVideShop.h : main header file for the DAOVIDESHOP application
//

#if !defined(AFX_DAOVIDESHOP_H__E4B7DC20_3B01_11D2_947C_02608CA0D980__INCLUDED_)
#define AFX_DAOVIDESHOP_H__E4B7DC20_3B01_11D2_947C_02608CA0D980__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CDaoVideShopApp:
// See DaoVideShop.cpp for the implementation of this class
//

class CDaoVideShopApp : public CWinApp
{
public:
	CDaoVideShopApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDaoVideShopApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CDaoVideShopApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DAOVIDESHOP_H__E4B7DC20_3B01_11D2_947C_02608CA0D980__INCLUDED_)
