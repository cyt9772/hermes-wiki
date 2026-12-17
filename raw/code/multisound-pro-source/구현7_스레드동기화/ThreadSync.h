// ThreadSync.h : main header file for the THREADSYNC application
//

#if !defined(AFX_THREADSYNC_H__C96F6F87_32AA_4163_9F6B_3A7F137DB5C9__INCLUDED_)
#define AFX_THREADSYNC_H__C96F6F87_32AA_4163_9F6B_3A7F137DB5C9__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CThreadSyncApp:
// See ThreadSync.cpp for the implementation of this class
//

class CThreadSyncApp : public CWinApp
{
public:
	CThreadSyncApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CThreadSyncApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CThreadSyncApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_THREADSYNC_H__C96F6F87_32AA_4163_9F6B_3A7F137DB5C9__INCLUDED_)
