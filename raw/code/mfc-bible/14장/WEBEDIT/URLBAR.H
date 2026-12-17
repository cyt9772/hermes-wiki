#if !defined(AFX_URLBAR_H__BD4F0DF3_FE67_11D1_8B5C_00609772E731__INCLUDED_)
#define AFX_URLBAR_H__BD4F0DF3_FE67_11D1_8B5C_00609772E731__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// UrlBar.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CUrlBar window

class CUrlBar : public CDialogBar
{
// Construction
public:
	CUrlBar();

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CUrlBar)
	//}}AFX_VIRTUAL

// Implementation
public:
	CComboBox* GetCombo();
	virtual ~CUrlBar();

	// Generated message map functions
protected:
	//{{AFX_MSG(CUrlBar)
	afx_msg void OnSelchangeCombourl();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_URLBAR_H__BD4F0DF3_FE67_11D1_8B5C_00609772E731__INCLUDED_)
