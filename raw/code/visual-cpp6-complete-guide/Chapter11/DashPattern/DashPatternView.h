// DashPatternView.h : interface of the CDashPatternView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_DASHPATTERNVIEW_H__9F6ACABC_0F8F_49EB_9124_D82AC7A302FC__INCLUDED_)
#define AFX_DASHPATTERNVIEW_H__9F6ACABC_0F8F_49EB_9124_D82AC7A302FC__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CDashPatternView : public CView
{
protected: // create from serialization only
	CDashPatternView();
	DECLARE_DYNCREATE(CDashPatternView)

// Attributes
public:
	CDashPatternDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDashPatternView)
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
	virtual ~CDashPatternView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CDashPatternView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in DashPatternView.cpp
inline CDashPatternDoc* CDashPatternView::GetDocument()
   { return (CDashPatternDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DASHPATTERNVIEW_H__9F6ACABC_0F8F_49EB_9124_D82AC7A302FC__INCLUDED_)
