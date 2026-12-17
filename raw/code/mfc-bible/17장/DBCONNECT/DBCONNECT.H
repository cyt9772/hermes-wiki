// DBConnect.h : main header file for the DBCONNECT DLL
//

#if !defined(AFX_DBCONNECT_H__9C1971E1_341F_11D2_9472_02608CA0D980__INCLUDED_)
#define AFX_DBCONNECT_H__9C1971E1_341F_11D2_9472_02608CA0D980__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CDBConnectApp
// See DBConnect.cpp for the implementation of this class
//

extern "C" __declspec(dllexport) BOOL DBConnect(CWnd*);
extern "C" __declspec(dllexport) BOOL DBDisConnect();

class CDBConnectApp : public CWinApp
{
public:
	CDBConnectApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDBConnectApp)
	public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	//}}AFX_VIRTUAL

	//{{AFX_MSG(CDBConnectApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DBCONNECT_H__9C1971E1_341F_11D2_9472_02608CA0D980__INCLUDED_)
