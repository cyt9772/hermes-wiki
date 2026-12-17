#if !defined(AFX_PLAY_H__BC060BEB_422F_11D2_97B4_00A0242B2B7B__INCLUDED_)
#define AFX_PLAY_H__BC060BEB_422F_11D2_97B4_00A0242B2B7B__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// Play.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CPlay window

class CPlay : public CWnd
{
// Construction
public:
	CPlay();

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPlay)
	//}}AFX_VIRTUAL

// Implementation
public:
	void PlaySounds(CString str);
	void SetAppPath();
	CString AppPath;
	virtual ~CPlay();

	// Generated message map functions
protected:
	//{{AFX_MSG(CPlay)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PLAY_H__BC060BEB_422F_11D2_97B4_00A0242B2B7B__INCLUDED_)
