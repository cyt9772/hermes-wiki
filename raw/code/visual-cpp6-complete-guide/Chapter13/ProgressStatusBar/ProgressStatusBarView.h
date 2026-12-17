// ProgressStatusBarView.h : interface of the CProgressStatusBarView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_PROGRESSSTATUSBARVIEW_H__604DE326_A4DB_4048_B7DB_4515C48014B3__INCLUDED_)
#define AFX_PROGRESSSTATUSBARVIEW_H__604DE326_A4DB_4048_B7DB_4515C48014B3__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CProgressStatusBarView : public CView
{
protected: // create from serialization only
	CProgressStatusBarView();
	DECLARE_DYNCREATE(CProgressStatusBarView)

// Attributes
public:
	CProgressStatusBarDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CProgressStatusBarView)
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
	virtual ~CProgressStatusBarView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CProgressStatusBarView)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ProgressStatusBarView.cpp
inline CProgressStatusBarDoc* CProgressStatusBarView::GetDocument()
   { return (CProgressStatusBarDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PROGRESSSTATUSBARVIEW_H__604DE326_A4DB_4048_B7DB_4515C48014B3__INCLUDED_)
