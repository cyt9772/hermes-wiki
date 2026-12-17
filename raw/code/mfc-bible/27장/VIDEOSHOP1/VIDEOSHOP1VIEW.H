// VideoShop1View.h : interface of the CVideoShop1View class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_VIDEOSHOP1VIEW_H__F2D4F12D_390F_11D2_941F_006097DCA739__INCLUDED_)
#define AFX_VIDEOSHOP1VIEW_H__F2D4F12D_390F_11D2_941F_006097DCA739__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CVideoShop1View : public CListView
{
protected: // create from serialization only
	CVideoShop1View();
	DECLARE_DYNCREATE(CVideoShop1View)

// Attributes
public:
	CVideoShop1Doc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CVideoShop1View)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	virtual void OnInitialUpdate(); // called first time after construct
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	CGetCustomer* m_precCus;
	virtual ~CVideoShop1View();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CVideoShop1View)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnViewCustomer();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in VideoShop1View.cpp
inline CVideoShop1Doc* CVideoShop1View::GetDocument()
   { return (CVideoShop1Doc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_VIDEOSHOP1VIEW_H__F2D4F12D_390F_11D2_941F_006097DCA739__INCLUDED_)
