// GoodsAdmin.h : main header file for the GOODSADMIN application
//

#if !defined(AFX_GOODSADMIN_H__3E937777_514B_11D2_948C_02608CA0D980__INCLUDED_)
#define AFX_GOODSADMIN_H__3E937777_514B_11D2_948C_02608CA0D980__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CGoodsAdminApp:
// See GoodsAdmin.cpp for the implementation of this class
//

class CGoodsAdminApp : public CWinApp
{
public:
	CGoodsAdminApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGoodsAdminApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CGoodsAdminApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GOODSADMIN_H__3E937777_514B_11D2_948C_02608CA0D980__INCLUDED_)
