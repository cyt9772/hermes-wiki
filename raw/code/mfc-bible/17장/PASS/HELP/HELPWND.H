#if !defined(AFX_HELPWND_H__8E6E5E6D_3743_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_HELPWND_H__8E6E5E6D_3743_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// HelpWnd.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CHelpWnd frame

class CHelpWnd : public CFrameWnd
{
	DECLARE_DYNCREATE(CHelpWnd)
public:
	CHelpWnd();           // protected constructor used by dynamic creation
	virtual ~CHelpWnd();

// Attributes
public:
	CString m_ImagePath;
// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CHelpWnd)
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CHelpWnd)
	afx_msg void OnPaint();
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_HELPWND_H__8E6E5E6D_3743_11D2_A843_00A02486730F__INCLUDED_)
