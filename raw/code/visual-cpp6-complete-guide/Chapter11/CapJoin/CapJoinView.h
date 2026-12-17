// CapJoinView.h : interface of the CCapJoinView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CAPJOINVIEW_H__A36567A0_EC18_4BF5_9DCA_58EF5E2DB451__INCLUDED_)
#define AFX_CAPJOINVIEW_H__A36567A0_EC18_4BF5_9DCA_58EF5E2DB451__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CCapJoinView : public CView
{
protected: // create from serialization only
	CCapJoinView();
	DECLARE_DYNCREATE(CCapJoinView)

// Attributes
public:
	CCapJoinDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCapJoinView)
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
	virtual ~CCapJoinView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CCapJoinView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in CapJoinView.cpp
inline CCapJoinDoc* CCapJoinView::GetDocument()
   { return (CCapJoinDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CAPJOINVIEW_H__A36567A0_EC18_4BF5_9DCA_58EF5E2DB451__INCLUDED_)
