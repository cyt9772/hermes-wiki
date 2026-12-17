// TextPrintView.h : interface of the CTextPrintView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_TEXTPRINTVIEW_H__C9A20137_B49F_42C2_9F42_A8369560F195__INCLUDED_)
#define AFX_TEXTPRINTVIEW_H__C9A20137_B49F_42C2_9F42_A8369560F195__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CTextPrintView : public CScrollView
{
protected: // create from serialization only
	CTextPrintView();
	DECLARE_DYNCREATE(CTextPrintView)

// Attributes
public:
	CTextPrintDoc* GetDocument();
	CSize m_sizePage;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTextPrintView)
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
	virtual ~CTextPrintView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CTextPrintView)
	afx_msg BOOL OnEraseBkgnd(CDC* pDC);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in TextPrintView.cpp
inline CTextPrintDoc* CTextPrintView::GetDocument()
   { return (CTextPrintDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TEXTPRINTVIEW_H__C9A20137_B49F_42C2_9F42_A8369560F195__INCLUDED_)
