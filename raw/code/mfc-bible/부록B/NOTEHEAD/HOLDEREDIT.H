/////////////////////////////////////////////////////////////////////////////
// HolderEdit.cpp : implementation file
// (c) Dream of choi, 1997
// use freely and enjoy
// 사랑하는 프로그램머...
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_HOLDEREDIT_H__293FFFD0_7390_11D1_8A0E_00A0241F8E8A__INCLUDED_)
#define AFX_HOLDEREDIT_H__293FFFD0_7390_11D1_8A0E_00A0241F8E8A__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// HolderEdit.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CHolderEdit window

class CHolderEdit : public CEdit
{
// Construction
public:
	CHolderEdit();

// Attributes
public:


protected:
	CString	m_strDefault;	// Default String..
	CString m_strTitle;		// Title String...
	CFont	m_font;			// 콘트롤에서 사용할 폰트의 객체
	BOOL	m_bDrawRect;	// 사각형 경계선을 그려야할지의 여부

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CHolderEdit)
	//}}AFX_VIRTUAL

// Implementation
public:
	void Init();
	void SetDefaultStr(LPCTSTR lpszStr);
	void _DrawText(CDC* pDC, BOOL bFocus);
	void DrawHolder(CPaintDC& dc);
	virtual ~CHolderEdit();

	// Generated message map functions

protected:	
	//{{AFX_MSG(CHolderEdit)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnPaint();
	afx_msg void OnSetFocus(CWnd* pOldWnd);
	afx_msg void OnKillFocus(CWnd* pNewWnd);
	afx_msg BOOL OnEraseBkgnd(CDC* pDC);
	afx_msg void OnNcPaint();
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_HOLDEREDIT_H__293FFFD0_7390_11D1_8A0E_00A0241F8E8A__INCLUDED_)
