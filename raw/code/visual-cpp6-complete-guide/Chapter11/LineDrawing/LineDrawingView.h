// LineDrawingView.h : interface of the CLineDrawingView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_LINEDRAWINGVIEW_H__087187D6_3090_4643_9443_5E909F3A512D__INCLUDED_)
#define AFX_LINEDRAWINGVIEW_H__087187D6_3090_4643_9443_5E909F3A512D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CLineDrawingView : public CView
{
protected: // create from serialization only
	CLineDrawingView();
	DECLARE_DYNCREATE(CLineDrawingView)

// Attributes
public:
	CLineDrawingDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLineDrawingView)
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
	virtual ~CLineDrawingView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CLineDrawingView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in LineDrawingView.cpp
inline CLineDrawingDoc* CLineDrawingView::GetDocument()
   { return (CLineDrawingDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LINEDRAWINGVIEW_H__087187D6_3090_4643_9443_5E909F3A512D__INCLUDED_)
