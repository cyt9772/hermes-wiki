// PatternBrushView.h : interface of the CPatternBrushView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_PATTERNBRUSHVIEW_H__FCC117E3_272B_4CFF_9A99_17E32B9E4834__INCLUDED_)
#define AFX_PATTERNBRUSHVIEW_H__FCC117E3_272B_4CFF_9A99_17E32B9E4834__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CPatternBrushView : public CView
{
protected: // create from serialization only
	CPatternBrushView();
	DECLARE_DYNCREATE(CPatternBrushView)

// Attributes
public:
	CPatternBrushDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPatternBrushView)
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
	virtual ~CPatternBrushView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CPatternBrushView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in PatternBrushView.cpp
inline CPatternBrushDoc* CPatternBrushView::GetDocument()
   { return (CPatternBrushDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PATTERNBRUSHVIEW_H__FCC117E3_272B_4CFF_9A99_17E32B9E4834__INCLUDED_)
