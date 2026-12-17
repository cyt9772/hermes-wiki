// ToolBarExView.h : interface of the CToolBarExView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_TOOLBAREXVIEW_H__56446FCE_4E0E_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_TOOLBAREXVIEW_H__56446FCE_4E0E_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CToolBarExView : public CView
{
protected: // create from serialization only
	CToolBarExView();
	DECLARE_DYNCREATE(CToolBarExView)

// Attributes
public:
	CToolBarExDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CToolBarExView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CToolBarExView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CToolBarExView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ToolBarExView.cpp
inline CToolBarExDoc* CToolBarExView::GetDocument()
   { return (CToolBarExDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TOOLBAREXVIEW_H__56446FCE_4E0E_11D2_A843_00A02486730F__INCLUDED_)
