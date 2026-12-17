// RegionView.h : interface of the CRegionView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_REGIONVIEW_H__E325D458_4813_403A_BB99_0EDBA319FD9B__INCLUDED_)
#define AFX_REGIONVIEW_H__E325D458_4813_403A_BB99_0EDBA319FD9B__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CRegionView : public CView
{
protected: // create from serialization only
	CRegionView();
	DECLARE_DYNCREATE(CRegionView)

// Attributes
public:
	CRegionDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CRegionView)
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
	virtual ~CRegionView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CRegionView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in RegionView.cpp
inline CRegionDoc* CRegionView::GetDocument()
   { return (CRegionDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_REGIONVIEW_H__E325D458_4813_403A_BB99_0EDBA319FD9B__INCLUDED_)
