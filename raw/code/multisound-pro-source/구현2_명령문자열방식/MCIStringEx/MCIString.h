#if !defined(AFX_MCISTRING_H__3B58900C_6465_4BB1_B255_52EBA6ABC0B4__INCLUDED_)
#define AFX_MCISTRING_H__3B58900C_6465_4BB1_B255_52EBA6ABC0B4__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// MCIString.h : header file
//

#include "mmsystem.h"
/////////////////////////////////////////////////////////////////////////////
// CMCIString window

class CMCIString : public CWnd
{
// Construction
public:
	CMCIString();

// Attributes
public:
 	CString sCmd;
	MCIERROR mciError;
// Operations
public:
	DWORD SoundMoveStartPosition();
	DWORD SoundMoveEndPosition();
	DWORD SoundRecord();
	DWORD SoundClose();
	DWORD SoundStop();
	DWORD SoundPlay();
	DWORD SoundPause();
	DWORD SoundOpen(char *filename);
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMCIString)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMCIString();

	// Generated message map functions
protected:
	//{{AFX_MSG(CMCIString)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MCISTRING_H__3B58900C_6465_4BB1_B255_52EBA6ABC0B4__INCLUDED_)
