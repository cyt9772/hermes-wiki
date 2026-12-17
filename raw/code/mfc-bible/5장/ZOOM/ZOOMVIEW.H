// ZoomView.h : interface of the CZoomView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_ZOOMVIEW_H__97220F61_FDFD_11D1_B6E8_B785B166E236__INCLUDED_)
#define AFX_ZOOMVIEW_H__97220F61_FDFD_11D1_B6E8_B785B166E236__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CZoomView : public CView
{
protected: // create from serialization only
	CZoomView();
	DECLARE_DYNCREATE(CZoomView)

// Attributes
public:
	CZoomDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CZoomView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnPrepareDC(CDC* pDC, CPrintInfo* pInfo = NULL);
	protected:
	virtual void OnInitialUpdate(); // called first time after construct
	//}}AFX_VIRTUAL

// Implementation
public:
	void ShowImage(CDC* pDC);
	virtual ~CZoomView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	UINT m_nZoom;
	//{{AFX_MSG(CZoomView)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
	afx_msg BOOL OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message);
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ZoomView.cpp
inline CZoomDoc* CZoomView::GetDocument()
   { return (CZoomDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ZOOMVIEW_H__97220F61_FDFD_11D1_B6E8_B785B166E236__INCLUDED_)
