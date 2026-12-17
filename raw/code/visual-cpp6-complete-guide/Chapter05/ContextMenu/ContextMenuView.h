// ContextMenuView.h : interface of the CContextMenuView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CONTEXTMENUVIEW_H__393DC07A_F508_4389_B937_88114705CCF3__INCLUDED_)
#define AFX_CONTEXTMENUVIEW_H__393DC07A_F508_4389_B937_88114705CCF3__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CContextMenuView : public CView
{
protected: // create from serialization only
	CContextMenuView();
	DECLARE_DYNCREATE(CContextMenuView)

// Attributes
public:
	CContextMenuDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CContextMenuView)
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
	virtual ~CContextMenuView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CContextMenuView)
	afx_msg void OnContextMenu(CWnd* pWnd, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ContextMenuView.cpp
inline CContextMenuDoc* CContextMenuView::GetDocument()
   { return (CContextMenuDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CONTEXTMENUVIEW_H__393DC07A_F508_4389_B937_88114705CCF3__INCLUDED_)
