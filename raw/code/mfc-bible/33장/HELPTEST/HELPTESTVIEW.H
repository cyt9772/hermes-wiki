// HelpTestView.h : interface of the CHelpTestView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_HELPTESTVIEW_H__A76F396F_46A8_11D2_A360_8C42FCA9BCDE__INCLUDED_)
#define AFX_HELPTESTVIEW_H__A76F396F_46A8_11D2_A360_8C42FCA9BCDE__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CHelpTestView : public CListView
{
protected: // create from serialization only
	CHelpTestView();
	DECLARE_DYNCREATE(CHelpTestView)

// Attributes
public:
	CHelpTestDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CHelpTestView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	virtual void OnInitialUpdate(); // called first time after construct
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CHelpTestView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CHelpTestView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	afx_msg	LRESULT	OnHelpHitTest(WPARAM wParam, LPARAM lParam);
	//}}AFX_MSG
	afx_msg void OnStyleChanged(int nStyleType, LPSTYLESTRUCT lpStyleStruct);
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in HelpTestView.cpp
inline CHelpTestDoc* CHelpTestView::GetDocument()
   { return (CHelpTestDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_HELPTESTVIEW_H__A76F396F_46A8_11D2_A360_8C42FCA9BCDE__INCLUDED_)
