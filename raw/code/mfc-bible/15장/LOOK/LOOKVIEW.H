// LookView.h : interface of the CLookView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_LOOKVIEW_H__C5AD466F_27EF_11D2_93C8_AE66A34E5513__INCLUDED_)
#define AFX_LOOKVIEW_H__C5AD466F_27EF_11D2_93C8_AE66A34E5513__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CLookView : public CEditView
{
protected: // create from serialization only
	CLookView();
	DECLARE_DYNCREATE(CLookView)

// Attributes
public:
	CLookDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLookView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CLookView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CLookView)
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in LookView.cpp
inline CLookDoc* CLookView::GetDocument()
   { return (CLookDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LOOKVIEW_H__C5AD466F_27EF_11D2_93C8_AE66A34E5513__INCLUDED_)
