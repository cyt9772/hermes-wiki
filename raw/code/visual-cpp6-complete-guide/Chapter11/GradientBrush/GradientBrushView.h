// GradientBrushView.h : interface of the CGradientBrushView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_GRADIENTBRUSHVIEW_H__6FF97A36_3318_47A1_9979_58B9C130D0BB__INCLUDED_)
#define AFX_GRADIENTBRUSHVIEW_H__6FF97A36_3318_47A1_9979_58B9C130D0BB__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CGradientBrushView : public CView
{
protected: // create from serialization only
	CGradientBrushView();
	DECLARE_DYNCREATE(CGradientBrushView)

// Attributes
public:
	CGradientBrushDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGradientBrushView)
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
	virtual ~CGradientBrushView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CGradientBrushView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in GradientBrushView.cpp
inline CGradientBrushDoc* CGradientBrushView::GetDocument()
   { return (CGradientBrushDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GRADIENTBRUSHVIEW_H__6FF97A36_3318_47A1_9979_58B9C130D0BB__INCLUDED_)
