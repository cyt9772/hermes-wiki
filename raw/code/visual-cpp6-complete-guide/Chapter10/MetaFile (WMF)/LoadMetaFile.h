// LoadMetaFile.h : main header file for the LOADMETAFILE application
//

#if !defined(AFX_LOADMETAFILE_H__3C8F26E8_CD3C_4933_A5FA_284E00343C7E__INCLUDED_)
#define AFX_LOADMETAFILE_H__3C8F26E8_CD3C_4933_A5FA_284E00343C7E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CLoadMetaFileApp:
// See LoadMetaFile.cpp for the implementation of this class
//

class CLoadMetaFileApp : public CWinApp
{
public:
	CLoadMetaFileApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLoadMetaFileApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CLoadMetaFileApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LOADMETAFILE_H__3C8F26E8_CD3C_4933_A5FA_284E00343C7E__INCLUDED_)
