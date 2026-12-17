// OldBlasterView.h : interface of the COldBlasterView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_OLDBLASTERVIEW_H__69C0D5AD_5EE6_11D2_866C_D445DD818331__INCLUDED_)
#define AFX_OLDBLASTERVIEW_H__69C0D5AD_5EE6_11D2_866C_D445DD818331__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class COldBlasterView : public CView
{
protected: // create from serialization only
	COldBlasterView();
	DECLARE_DYNCREATE(COldBlasterView)

// Attributes
public:
	COldBlasterDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(COldBlasterView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~COldBlasterView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(COldBlasterView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in OldBlasterView.cpp
inline COldBlasterDoc* COldBlasterView::GetDocument()
   { return (COldBlasterDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_OLDBLASTERVIEW_H__69C0D5AD_5EE6_11D2_866C_D445DD818331__INCLUDED_)
