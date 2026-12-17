// DialogExeView.h : interface of the CDialogExeView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_DIALOGEXEVIEW_H__786E4A4B_C217_45D4_AB9D_9B5A4A99F41D__INCLUDED_)
#define AFX_DIALOGEXEVIEW_H__786E4A4B_C217_45D4_AB9D_9B5A4A99F41D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CDialogExeView : public CView
{
protected: // create from serialization only
	CDialogExeView();
	DECLARE_DYNCREATE(CDialogExeView)

// Attributes
public:
	CDialogExeDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDialogExeView)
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
	virtual ~CDialogExeView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CDialogExeView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in DialogExeView.cpp
inline CDialogExeDoc* CDialogExeView::GetDocument()
   { return (CDialogExeDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DIALOGEXEVIEW_H__786E4A4B_C217_45D4_AB9D_9B5A4A99F41D__INCLUDED_)
