// AviLookView.h : interface of the CAviLookView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_AVILOOKVIEW_H__EB2B253B_3100_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_AVILOOKVIEW_H__EB2B253B_3100_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "vfw.h"
class CAviLookView : public CView
{
protected: // create from serialization only
	CAviLookView();
	DECLARE_DYNCREATE(CAviLookView)

// Attributes
public:
	CAviLookDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAviLookView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnInitialUpdate();
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CAviLookView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:
	HWND m_hAvi;

// Generated message map functions
protected:
	//{{AFX_MSG(CAviLookView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	LONG OnAviSize(WPARAM wParam, LPARAM lParam);
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in AviLookView.cpp
inline CAviLookDoc* CAviLookView::GetDocument()
   { return (CAviLookDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_AVILOOKVIEW_H__EB2B253B_3100_11D2_A843_00A02486730F__INCLUDED_)
