// LoadMetaFileView.h : interface of the CLoadMetaFileView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_LOADMETAFILEVIEW_H__B829778B_C44B_4B27_AA1A_CEB2ED6C83AE__INCLUDED_)
#define AFX_LOADMETAFILEVIEW_H__B829778B_C44B_4B27_AA1A_CEB2ED6C83AE__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CLoadMetaFileView : public CView
{
protected: // create from serialization only
	CLoadMetaFileView();
	DECLARE_DYNCREATE(CLoadMetaFileView)

// Attributes
public:
	CLoadMetaFileDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLoadMetaFileView)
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
	virtual ~CLoadMetaFileView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CLoadMetaFileView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in LoadMetaFileView.cpp
inline CLoadMetaFileDoc* CLoadMetaFileView::GetDocument()
   { return (CLoadMetaFileDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LOADMETAFILEVIEW_H__B829778B_C44B_4B27_AA1A_CEB2ED6C83AE__INCLUDED_)
