// WebEditor.h : main header file for the WEBEDITOR application
//

#if !defined(AFX_WEBEDITOR_H__44ABBF0E_F367_11D1_8B4F_00609772E731__INCLUDED_)
#define AFX_WEBEDITOR_H__44ABBF0E_F367_11D1_8B4F_00609772E731__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CWebEditorApp:
// See WebEditor.cpp for the implementation of this class
//

class CWebEditorApp : public CWinApp
{
public:
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	CString m_strPath;
	CWebEditorApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWebEditorApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CWebEditorApp)
	afx_msg void OnAppAbout();
	afx_msg void OnFileOpen();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WEBEDITOR_H__44ABBF0E_F367_11D1_8B4F_00609772E731__INCLUDED_)
