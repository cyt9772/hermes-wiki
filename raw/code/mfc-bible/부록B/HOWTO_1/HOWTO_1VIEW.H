// HowTo_1View.h : interface of the CHowTo_1View class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_HOWTO_1VIEW_H__AC713A2D_6DDC_11D2_93C8_E9F7E7B1D20C__INCLUDED_)
#define AFX_HOWTO_1VIEW_H__AC713A2D_6DDC_11D2_93C8_E9F7E7B1D20C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CHowTo_1View : public CView
{
protected: // create from serialization only
	CHowTo_1View();
	DECLARE_DYNCREATE(CHowTo_1View)

// Attributes
public:
	CHowTo_1Doc* GetDocument();
// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CHowTo_1View)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CHowTo_1View();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CHowTo_1View)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in HowTo_1View.cpp
inline CHowTo_1Doc* CHowTo_1View::GetDocument()
   { return (CHowTo_1Doc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_HOWTO_1VIEW_H__AC713A2D_6DDC_11D2_93C8_E9F7E7B1D20C__INCLUDED_)
