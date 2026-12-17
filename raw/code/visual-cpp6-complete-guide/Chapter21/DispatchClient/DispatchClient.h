// DispatchClient.h : main header file for the DISPATCHCLIENT application
//

#if !defined(AFX_DISPATCHCLIENT_H__A8F9AC62_E09A_47CA_9D12_3D6191136385__INCLUDED_)
#define AFX_DISPATCHCLIENT_H__A8F9AC62_E09A_47CA_9D12_3D6191136385__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CDispatchClientApp:
// See DispatchClient.cpp for the implementation of this class
//

class CDispatchClientApp : public CWinApp
{
public:
	CDispatchClientApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDispatchClientApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CDispatchClientApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DISPATCHCLIENT_H__A8F9AC62_E09A_47CA_9D12_3D6191136385__INCLUDED_)
