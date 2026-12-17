// BmpWndExeView.h : interface of the CBmpWndExeView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_BMPWNDEXEVIEW_H__CCC99006_77EE_408A_9471_3588E6648916__INCLUDED_)
#define AFX_BMPWNDEXEVIEW_H__CCC99006_77EE_408A_9471_3588E6648916__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CBmpWndExeView : public CView
{
protected: // create from serialization only
	CBmpWndExeView();
	DECLARE_DYNCREATE(CBmpWndExeView)

// Attributes
public:
	CBmpWndExeDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBmpWndExeView)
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
	virtual ~CBmpWndExeView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CBmpWndExeView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in BmpWndExeView.cpp
inline CBmpWndExeDoc* CBmpWndExeView::GetDocument()
   { return (CBmpWndExeDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BMPWNDEXEVIEW_H__CCC99006_77EE_408A_9471_3588E6648916__INCLUDED_)
