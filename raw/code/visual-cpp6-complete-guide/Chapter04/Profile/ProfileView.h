// ProfileView.h : interface of the CProfileView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_PROFILEVIEW_H__E7902D21_558B_4C40_A8A9_384677704C1A__INCLUDED_)
#define AFX_PROFILEVIEW_H__E7902D21_558B_4C40_A8A9_384677704C1A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CProfileView : public CView
{
protected: // create from serialization only
	CProfileView();
	DECLARE_DYNCREATE(CProfileView)

// Attributes
public:
	CProfileDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CProfileView)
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
	virtual ~CProfileView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CProfileView)
	afx_msg void OnProfile();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ProfileView.cpp
inline CProfileDoc* CProfileView::GetDocument()
   { return (CProfileDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PROFILEVIEW_H__E7902D21_558B_4C40_A8A9_384677704C1A__INCLUDED_)
