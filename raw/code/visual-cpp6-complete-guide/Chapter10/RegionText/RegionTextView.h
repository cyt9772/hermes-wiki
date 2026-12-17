// RegionTextView.h : interface of the CRegionTextView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_REGIONTEXTVIEW_H__C7C34B97_6403_41E8_8FD2_9A7359E998CC__INCLUDED_)
#define AFX_REGIONTEXTVIEW_H__C7C34B97_6403_41E8_8FD2_9A7359E998CC__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CRegionTextView : public CView
{
protected: // create from serialization only
	CRegionTextView();
	DECLARE_DYNCREATE(CRegionTextView)

// Attributes
public:
	CRegionTextDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CRegionTextView)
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
	virtual ~CRegionTextView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CRegionTextView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in RegionTextView.cpp
inline CRegionTextDoc* CRegionTextView::GetDocument()
   { return (CRegionTextDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_REGIONTEXTVIEW_H__C7C34B97_6403_41E8_8FD2_9A7359E998CC__INCLUDED_)
