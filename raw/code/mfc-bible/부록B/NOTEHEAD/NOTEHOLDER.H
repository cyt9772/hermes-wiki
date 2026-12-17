#if !defined(AFX_NOTEHOLDER_H__DEB5132F_8292_11D1_8A0E_00A0241F8E8A__INCLUDED_)
#define AFX_NOTEHOLDER_H__DEB5132F_8292_11D1_8A0E_00A0241F8E8A__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// NoteHolder.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CNoteHolder window

#define NOTE_HOLDER_CLASS	"Note_Holder"
#define NOTE_HOLDER_WINDOW	"Note_Holder_Wnd"

#include "HolderEdit.h"

class CHolderInfo : public CObject
{
public:
	CHolderInfo()	{
		m_strTitle = _T("");
		m_pChild = NULL;
	}

	CString		   m_strTitle;
	CHolderEdit*   m_pChild;
};

class CNoteHolder : public CWnd
{
// Construction
public:
	CNoteHolder();
	virtual ~CNoteHolder();

// Attributes
public:


// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNoteHolder)
	public:
	virtual BOOL Create(DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID);
	//}}AFX_VIRTUAL

// Implementation
public:
	void OnPaintBackGround(CDC* pDC);
	BOOL InsertHolder(CHolderInfo* hInfo);
	virtual BOOL OnAddHolders() = 0; // 순수가상함수 - 반드시 오버라이드해야한다.
	void CalcTitleRect();

	// Generated message map functions
protected:
	CObList		m_infoList;
	int			m_nWordWidth;
	int			m_nWordHeight;
	int			m_nEditHeight;
	int			m_nlastWndTop;

	//{{AFX_MSG(CNoteHolder)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg BOOL OnEraseBkgnd(CDC* pDC);
	afx_msg void OnDestroy();
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnPaint();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NOTEHOLDER_H__DEB5132F_8292_11D1_8A0E_00A0241F8E8A__INCLUDED_)
