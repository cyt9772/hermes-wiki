// ResourceExeView.h : interface of the CResourceExeView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_RESOURCEEXEVIEW_H__E535F086_79C8_4A34_B07F_2946765600BC__INCLUDED_)
#define AFX_RESOURCEEXEVIEW_H__E535F086_79C8_4A34_B07F_2946765600BC__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CResourceExeView : public CView
{
protected: // create from serialization only
	CResourceExeView();
	DECLARE_DYNCREATE(CResourceExeView)

// Attributes
public:
	CResourceExeDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CResourceExeView)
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
	virtual ~CResourceExeView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CResourceExeView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ResourceExeView.cpp
inline CResourceExeDoc* CResourceExeView::GetDocument()
   { return (CResourceExeDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_RESOURCEEXEVIEW_H__E535F086_79C8_4A34_B07F_2946765600BC__INCLUDED_)
