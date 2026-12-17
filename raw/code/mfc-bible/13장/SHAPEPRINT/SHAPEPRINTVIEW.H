// ShapePrintView.h : interface of the CShapePrintView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_SHAPEPRINTVIEW_H__AAF4F6ED_25FD_11D2_8721_00A02486730F__INCLUDED_)
#define AFX_SHAPEPRINTVIEW_H__AAF4F6ED_25FD_11D2_8721_00A02486730F__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CShapePrintView : public CView
{
protected: // create from serialization only
	CShapePrintView();
	DECLARE_DYNCREATE(CShapePrintView)

// Attributes
public:
	CShapePrintDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CShapePrintView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnPrepareDC(CDC* pDC, CPrintInfo* pInfo = NULL);
	protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnPrint(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	int m_nPage;
	void PageHeader_Footer(CDC *pDC);
	virtual ~CShapePrintView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CShapePrintView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ShapePrintView.cpp
inline CShapePrintDoc* CShapePrintView::GetDocument()
   { return (CShapePrintDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SHAPEPRINTVIEW_H__AAF4F6ED_25FD_11D2_8721_00A02486730F__INCLUDED_)
