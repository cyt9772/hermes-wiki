// CurveDrawingView.h : interface of the CCurveDrawingView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CURVEDRAWINGVIEW_H__23D55CF2_92C4_43DD_B551_82A543AE57FC__INCLUDED_)
#define AFX_CURVEDRAWINGVIEW_H__23D55CF2_92C4_43DD_B551_82A543AE57FC__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CCurveDrawingView : public CView
{
protected: // create from serialization only
	CCurveDrawingView();
	DECLARE_DYNCREATE(CCurveDrawingView)

// Attributes
public:
	CCurveDrawingDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCurveDrawingView)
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
	virtual ~CCurveDrawingView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CCurveDrawingView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in CurveDrawingView.cpp
inline CCurveDrawingDoc* CCurveDrawingView::GetDocument()
   { return (CCurveDrawingDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CURVEDRAWINGVIEW_H__23D55CF2_92C4_43DD_B551_82A543AE57FC__INCLUDED_)
