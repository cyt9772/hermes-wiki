// TextServerView.h : interface of the CTextServerView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_TEXTSERVERVIEW_H__1807A09D_0A7B_4397_AC55_371CE51A1D9E__INCLUDED_)
#define AFX_TEXTSERVERVIEW_H__1807A09D_0A7B_4397_AC55_371CE51A1D9E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CTextServerView : public CView
{
protected: // create from serialization only
	CTextServerView();
	DECLARE_DYNCREATE(CTextServerView)

// Attributes
public:
	CTextServerDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTextServerView)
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
	virtual ~CTextServerView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CTextServerView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in TextServerView.cpp
inline CTextServerDoc* CTextServerView::GetDocument()
   { return (CTextServerDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TEXTSERVERVIEW_H__1807A09D_0A7B_4397_AC55_371CE51A1D9E__INCLUDED_)
