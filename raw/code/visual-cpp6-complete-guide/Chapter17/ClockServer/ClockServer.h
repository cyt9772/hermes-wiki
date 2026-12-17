// ClockServer.h : main header file for the CLOCKSERVER application
//

#if !defined(AFX_CLOCKSERVER_H__3777C273_0D3D_40DF_A4DE_AF585B26F450__INCLUDED_)
#define AFX_CLOCKSERVER_H__3777C273_0D3D_40DF_A4DE_AF585B26F450__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CClockServerApp:
// See ClockServer.cpp for the implementation of this class
//

class CClockServerApp : public CWinApp
{
public:
	CClockServerApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CClockServerApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	COleTemplateServer m_server;
		// Server object for document creation
	//{{AFX_MSG(CClockServerApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CLOCKSERVER_H__3777C273_0D3D_40DF_A4DE_AF585B26F450__INCLUDED_)
