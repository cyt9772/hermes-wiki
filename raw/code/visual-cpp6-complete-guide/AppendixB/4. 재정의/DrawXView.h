// DrawXView.h : interface of the CDrawXView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_DRAWXVIEW_H__D351AF76_E9CA_422C_BF19_AAAE26B817F1__INCLUDED_)
#define AFX_DRAWXVIEW_H__D351AF76_E9CA_422C_BF19_AAAE26B817F1__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CDrawXView : public CView
{
protected: // create from serialization only
	CDrawXView();
	DECLARE_DYNCREATE(CDrawXView)

// Attributes
public:
	CDrawXDoc* GetDocument();
	int m_nMag;
// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDrawXView)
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
	void DrawX(CPoint point);
	virtual ~CDrawXView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CDrawXView)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnOriginalsize();
	afx_msg void OnMagnify();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in DrawXView.cpp
inline CDrawXDoc* CDrawXView::GetDocument()
   { return (CDrawXDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DRAWXVIEW_H__D351AF76_E9CA_422C_BF19_AAAE26B817F1__INCLUDED_)
