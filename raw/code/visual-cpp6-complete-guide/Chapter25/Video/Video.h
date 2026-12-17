// Video.h : main header file for the VIDEO application
//

#if !defined(AFX_VIDEO_H__27040987_6BEA_49EB_9E6B_29E2B7D51841__INCLUDED_)
#define AFX_VIDEO_H__27040987_6BEA_49EB_9E6B_29E2B7D51841__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols
#include "Video_i.h"

/////////////////////////////////////////////////////////////////////////////
// CVideoApp:
// See Video.cpp for the implementation of this class
//

class CVideoApp : public CWinApp
{
public:
	CVideoApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CVideoApp)
	public:
	virtual BOOL InitInstance();
		virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CVideoApp)
	afx_msg void OnAppAbout();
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

#endif // !defined(AFX_VIDEO_H__27040987_6BEA_49EB_9E6B_29E2B7D51841__INCLUDED_)
