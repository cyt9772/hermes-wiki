#if !defined(AFX_LOGOWND_H__140FE1C1_31C1_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_LOGOWND_H__140FE1C1_31C1_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// LogoWnd.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CLogoWnd window

class CLogoWnd : public CWnd
{
// Construction
public:
	CLogoWnd();

// Attributes
public:
	CBitmap m_Logo;
// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLogoWnd)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CLogoWnd();

	// Generated message map functions
protected:
	//{{AFX_MSG(CLogoWnd)
	afx_msg BOOL OnEraseBkgnd(CDC* pDC);
	afx_msg void OnSize(UINT nType, int cx, int cy);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LOGOWND_H__140FE1C1_31C1_11D2_A843_00A02486730F__INCLUDED_)
