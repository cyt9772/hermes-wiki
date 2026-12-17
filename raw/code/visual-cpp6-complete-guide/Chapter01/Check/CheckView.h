// CheckView.h : interface of the CCheckView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CHECKVIEW_H__8DFFB4EC_3043_48C9_BC6F_DDFB90ABD3FB__INCLUDED_)
#define AFX_CHECKVIEW_H__8DFFB4EC_3043_48C9_BC6F_DDFB90ABD3FB__INCLUDED_

#include "CellWnd.h"	// Added by ClassView
#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CCheckView : public CView
{
protected: // create from serialization only
	CCheckView();
	DECLARE_DYNCREATE(CCheckView)

// Attributes
public:
	CCheckDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCheckView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CCheckView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	CCellWnd m_wndCell[4][4];
	//{{AFX_MSG(CCheckView)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnSize(UINT nType, int cx, int cy);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in CheckView.cpp
inline CCheckDoc* CCheckView::GetDocument()
   { return (CCheckDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CHECKVIEW_H__8DFFB4EC_3043_48C9_BC6F_DDFB90ABD3FB__INCLUDED_)
