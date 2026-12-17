// ActView.h : interface of the CActView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_ACTVIEW_H__87BB44CE_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_)
#define AFX_ACTVIEW_H__87BB44CE_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

class CActCntrItem;

class CActView : public CRichEditView
{
protected: // create from serialization only
	CActView();
	DECLARE_DYNCREATE(CActView)

// Attributes
public:
	CActDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CActView)
	public:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	virtual void OnInitialUpdate(); // called first time after construct
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CActView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CActView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	afx_msg void OnDestroy();
	afx_msg void OnCancelEditSrvr();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ActView.cpp
inline CActDoc* CActView::GetDocument()
   { return (CActDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ACTVIEW_H__87BB44CE_2CB7_11D2_93C8_A0EFF91F981D__INCLUDED_)
