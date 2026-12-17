// BitBltView.h : interface of the CBitBltView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_BITBLTVIEW_H__E58D7CFD_158A_4C1F_8387_0DA6744C388C__INCLUDED_)
#define AFX_BITBLTVIEW_H__E58D7CFD_158A_4C1F_8387_0DA6744C388C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CBitBltView : public CView
{
protected: // create from serialization only
	CBitBltView();
	DECLARE_DYNCREATE(CBitBltView)

// Attributes
public:
	CBitBltDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBitBltView)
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
	virtual ~CBitBltView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CBitBltView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in BitBltView.cpp
inline CBitBltDoc* CBitBltView::GetDocument()
   { return (CBitBltDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BITBLTVIEW_H__E58D7CFD_158A_4C1F_8387_0DA6744C388C__INCLUDED_)
