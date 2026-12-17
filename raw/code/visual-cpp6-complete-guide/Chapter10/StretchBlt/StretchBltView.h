// StretchBltView.h : interface of the CStretchBltView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_STRETCHBLTVIEW_H__7B4A3835_FB8E_44CF_AC52_2A179A33029A__INCLUDED_)
#define AFX_STRETCHBLTVIEW_H__7B4A3835_FB8E_44CF_AC52_2A179A33029A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CStretchBltView : public CView
{
protected: // create from serialization only
	CStretchBltView();
	DECLARE_DYNCREATE(CStretchBltView)

// Attributes
public:
	CStretchBltDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CStretchBltView)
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
	virtual ~CStretchBltView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CStretchBltView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in StretchBltView.cpp
inline CStretchBltDoc* CStretchBltView::GetDocument()
   { return (CStretchBltDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_STRETCHBLTVIEW_H__7B4A3835_FB8E_44CF_AC52_2A179A33029A__INCLUDED_)
