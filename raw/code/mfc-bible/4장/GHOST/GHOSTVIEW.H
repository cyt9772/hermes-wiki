// GhostView.h : interface of the CGhostView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_GHOSTVIEW_H__94F0A0AD_4417_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_GHOSTVIEW_H__94F0A0AD_4417_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CGhostView : public CView
{
protected: // create from serialization only
	CGhostView();
	DECLARE_DYNCREATE(CGhostView)

// Attributes
public:
	CGhostDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGhostView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CGhostView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CGhostView)
	afx_msg BOOL OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message);
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in GhostView.cpp
inline CGhostDoc* CGhostView::GetDocument()
   { return (CGhostDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GHOSTVIEW_H__94F0A0AD_4417_11D2_A843_00A02486730F__INCLUDED_)
