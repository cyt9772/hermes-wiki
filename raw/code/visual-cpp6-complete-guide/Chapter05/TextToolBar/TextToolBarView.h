// TextToolBarView.h : interface of the CTextToolBarView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_TEXTTOOLBARVIEW_H__DF7EA2CE_C9E5_4F71_8DA0_C80491B9D809__INCLUDED_)
#define AFX_TEXTTOOLBARVIEW_H__DF7EA2CE_C9E5_4F71_8DA0_C80491B9D809__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CTextToolBarView : public CView
{
protected: // create from serialization only
	CTextToolBarView();
	DECLARE_DYNCREATE(CTextToolBarView)

// Attributes
public:
	CTextToolBarDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTextToolBarView)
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
	virtual ~CTextToolBarView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CTextToolBarView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in TextToolBarView.cpp
inline CTextToolBarDoc* CTextToolBarView::GetDocument()
   { return (CTextToolBarDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TEXTTOOLBARVIEW_H__DF7EA2CE_C9E5_4F71_8DA0_C80491B9D809__INCLUDED_)
