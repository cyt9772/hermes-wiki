// DibLookView.h : interface of the CDibLookView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_DIBLOOKVIEW_H__6B773983_57AD_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_DIBLOOKVIEW_H__6B773983_57AD_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "cdib.h"
class CDibLookView : public CScrollView
{
protected: // create from serialization only
	CDibLookView();
	DECLARE_DYNCREATE(CDibLookView)

// Attributes
public:
	CDibLookDoc* GetDocument();

// Operations
public:
	CDib m_dibFile;
	CStatic m_wndPalette;
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDibLookView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	virtual void OnInitialUpdate(); // called first time after construct
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CDibLookView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CDibLookView)
	afx_msg void OnLButtonDblClk(UINT nFlags, CPoint point);
	afx_msg void OnSize(UINT nType, int cx, int cy);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in DibLookView.cpp
inline CDibLookDoc* CDibLookView::GetDocument()
   { return (CDibLookDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DIBLOOKVIEW_H__6B773983_57AD_11D2_A843_00A02486730F__INCLUDED_)
