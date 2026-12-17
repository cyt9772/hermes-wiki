// OutView.h : interface of the COutView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_OUTVIEW_H__4967418E_B442_11D1_8A0E_00A0241F8E8A__INCLUDED_)
#define AFX_OUTVIEW_H__4967418E_B442_11D1_8A0E_00A0241F8E8A__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class COutView : public CView
{
protected: // create from serialization only
	COutView();
	DECLARE_DYNCREATE(COutView)

// Attributes
public:
	COutDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(COutView)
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
	virtual ~COutView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(COutView)
	afx_msg void OnReceivemail();
	afx_msg void OnSchedule();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in OutView.cpp
inline COutDoc* COutView::GetDocument()
   { return (COutDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_OUTVIEW_H__4967418E_B442_11D1_8A0E_00A0241F8E8A__INCLUDED_)
