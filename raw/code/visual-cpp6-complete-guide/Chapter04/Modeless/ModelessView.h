// ModelessView.h : interface of the CModelessView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MODELESSVIEW_H__4BB0492C_7589_4CC6_9B67_8CDA547850D6__INCLUDED_)
#define AFX_MODELESSVIEW_H__4BB0492C_7589_4CC6_9B67_8CDA547850D6__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CModelessView : public CView
{
protected: // create from serialization only
	CModelessView();
	DECLARE_DYNCREATE(CModelessView)

// Attributes
public:
	CModelessDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CModelessView)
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
	virtual ~CModelessView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CModelessView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ModelessView.cpp
inline CModelessDoc* CModelessView::GetDocument()
   { return (CModelessDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MODELESSVIEW_H__4BB0492C_7589_4CC6_9B67_8CDA547850D6__INCLUDED_)
