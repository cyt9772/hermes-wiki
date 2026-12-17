// CapturePrintView.h : interface of the CCapturePrintView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CAPTUREPRINTVIEW_H__EB2B250D_3100_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_CAPTUREPRINTVIEW_H__EB2B250D_3100_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CCapturePrintView : public CView
{
protected: // create from serialization only
	CCapturePrintView();
	DECLARE_DYNCREATE(CCapturePrintView)

// Attributes
public:
	CCapturePrintDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCapturePrintView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnInitialUpdate();
	protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnPrint(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CCapturePrintView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:
	CRectTracker m_Tracker;

// Generated message map functions
protected:
	//{{AFX_MSG(CCapturePrintView)
	afx_msg void OnScreenCapture();
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg BOOL OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in CapturePrintView.cpp
inline CCapturePrintDoc* CCapturePrintView::GetDocument()
   { return (CCapturePrintDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CAPTUREPRINTVIEW_H__EB2B250D_3100_11D2_A843_00A02486730F__INCLUDED_)
