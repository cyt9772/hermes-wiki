// MDI2SDIView.h : interface of the CMDI2SDIView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MDI2SDIVIEW_H__9C3632D6_6953_4805_B77E_853FBA04F61F__INCLUDED_)
#define AFX_MDI2SDIVIEW_H__9C3632D6_6953_4805_B77E_853FBA04F61F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CMDI2SDIView : public CView
{
protected: // create from serialization only
	CMDI2SDIView();
	DECLARE_DYNCREATE(CMDI2SDIView)

// Attributes
public:
	CMDI2SDIDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMDI2SDIView)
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
	virtual ~CMDI2SDIView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CMDI2SDIView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in MDI2SDIView.cpp
inline CMDI2SDIDoc* CMDI2SDIView::GetDocument()
   { return (CMDI2SDIDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MDI2SDIVIEW_H__9C3632D6_6953_4805_B77E_853FBA04F61F__INCLUDED_)
