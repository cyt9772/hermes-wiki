// BrushFillingView.h : interface of the CBrushFillingView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_BRUSHFILLINGVIEW_H__D121916B_2C00_410A_AB19_8152AE2DFA27__INCLUDED_)
#define AFX_BRUSHFILLINGVIEW_H__D121916B_2C00_410A_AB19_8152AE2DFA27__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CBrushFillingView : public CView
{
protected: // create from serialization only
	CBrushFillingView();
	DECLARE_DYNCREATE(CBrushFillingView)

// Attributes
public:
	CBrushFillingDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBrushFillingView)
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
	virtual ~CBrushFillingView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CBrushFillingView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in BrushFillingView.cpp
inline CBrushFillingDoc* CBrushFillingView::GetDocument()
   { return (CBrushFillingDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BRUSHFILLINGVIEW_H__D121916B_2C00_410A_AB19_8152AE2DFA27__INCLUDED_)
