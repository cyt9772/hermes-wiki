// MappingModeView.h : interface of the CMappingModeView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MAPPINGMODEVIEW_H__F026E986_85B2_4D9E_942E_B079F3D9BE14__INCLUDED_)
#define AFX_MAPPINGMODEVIEW_H__F026E986_85B2_4D9E_942E_B079F3D9BE14__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CMappingModeView : public CView
{
protected: // create from serialization only
	CMappingModeView();
	DECLARE_DYNCREATE(CMappingModeView)

// Attributes
public:
	CMappingModeDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMappingModeView)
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
	virtual ~CMappingModeView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CMappingModeView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in MappingModeView.cpp
inline CMappingModeDoc* CMappingModeView::GetDocument()
   { return (CMappingModeDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAPPINGMODEVIEW_H__F026E986_85B2_4D9E_942E_B079F3D9BE14__INCLUDED_)
