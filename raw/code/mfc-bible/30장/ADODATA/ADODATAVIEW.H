// AdoDataView.h : interface of the CAdoDataView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_ADODATAVIEW_H__8455234D_6737_11D2_941F_006097DCA739__INCLUDED_)
#define AFX_ADODATAVIEW_H__8455234D_6737_11D2_941F_006097DCA739__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CAdoDataView : public CView
{
protected: // create from serialization only
	CAdoDataView();
	DECLARE_DYNCREATE(CAdoDataView)

// Attributes
public:
	CAdoDataDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAdoDataView)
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
	virtual ~CAdoDataView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CAdoDataView)
	afx_msg void OnViewCustom();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in AdoDataView.cpp
inline CAdoDataDoc* CAdoDataView::GetDocument()
   { return (CAdoDataDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ADODATAVIEW_H__8455234D_6737_11D2_941F_006097DCA739__INCLUDED_)
