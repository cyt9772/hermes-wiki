// PropertyView.h : interface of the CPropertyView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_PROPERTYVIEW_H__DA45962A_29AB_4CFF_B08D_08D759129FFB__INCLUDED_)
#define AFX_PROPERTYVIEW_H__DA45962A_29AB_4CFF_B08D_08D759129FFB__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CPropertyView : public CView
{
protected: // create from serialization only
	CPropertyView();
	DECLARE_DYNCREATE(CPropertyView)

// Attributes
public:
	CPropertyDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPropertyView)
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
	virtual ~CPropertyView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CPropertyView)
	afx_msg void OnPropertySheet();
	afx_msg void OnWizard();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in PropertyView.cpp
inline CPropertyDoc* CPropertyView::GetDocument()
   { return (CPropertyDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PROPERTYVIEW_H__DA45962A_29AB_4CFF_B08D_08D759129FFB__INCLUDED_)
