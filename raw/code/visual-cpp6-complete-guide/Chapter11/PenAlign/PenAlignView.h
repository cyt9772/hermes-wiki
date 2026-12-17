// PenAlignView.h : interface of the CPenAlignView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_PENALIGNVIEW_H__55110311_80B5_4B02_95FF_DB5C301B6B5C__INCLUDED_)
#define AFX_PENALIGNVIEW_H__55110311_80B5_4B02_95FF_DB5C301B6B5C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CPenAlignView : public CView
{
protected: // create from serialization only
	CPenAlignView();
	DECLARE_DYNCREATE(CPenAlignView)

// Attributes
public:
	CPenAlignDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPenAlignView)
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
	virtual ~CPenAlignView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CPenAlignView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in PenAlignView.cpp
inline CPenAlignDoc* CPenAlignView::GetDocument()
   { return (CPenAlignDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PENALIGNVIEW_H__55110311_80B5_4B02_95FF_DB5C301B6B5C__INCLUDED_)
