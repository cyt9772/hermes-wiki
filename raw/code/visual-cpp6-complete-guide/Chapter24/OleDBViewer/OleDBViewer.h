// OleDBViewer.h : main header file for the OLEDBVIEWER application
//

#if !defined(AFX_OLEDBVIEWER_H__2C5FEC7D_83DF_482B_BC61_D6D0EC0A15D1__INCLUDED_)
#define AFX_OLEDBVIEWER_H__2C5FEC7D_83DF_482B_BC61_D6D0EC0A15D1__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols
#include "OleDBViewer_i.h"

/////////////////////////////////////////////////////////////////////////////
// COleDBViewerApp:
// See OleDBViewer.cpp for the implementation of this class
//

class COleDBViewerApp : public CWinApp
{
public:
	COleDBViewerApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(COleDBViewerApp)
	public:
	virtual BOOL InitInstance();
		virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(COleDBViewerApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
private:
	BOOL m_bATLInited;
private:
	BOOL InitATL();
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_OLEDBVIEWER_H__2C5FEC7D_83DF_482B_BC61_D6D0EC0A15D1__INCLUDED_)
