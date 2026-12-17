// SDI2MDIView.h : interface of the CSDI2MDIView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_SDI2MDIVIEW_H__0092B569_E37C_4D1B_9E6B_BA551A8F3E4E__INCLUDED_)
#define AFX_SDI2MDIVIEW_H__0092B569_E37C_4D1B_9E6B_BA551A8F3E4E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CSDI2MDIView : public CView
{
protected: // create from serialization only
	CSDI2MDIView();
	DECLARE_DYNCREATE(CSDI2MDIView)

// Attributes
public:
	CSDI2MDIDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSDI2MDIView)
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
	virtual ~CSDI2MDIView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CSDI2MDIView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in SDI2MDIView.cpp
inline CSDI2MDIDoc* CSDI2MDIView::GetDocument()
   { return (CSDI2MDIDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SDI2MDIVIEW_H__0092B569_E37C_4D1B_9E6B_BA551A8F3E4E__INCLUDED_)
