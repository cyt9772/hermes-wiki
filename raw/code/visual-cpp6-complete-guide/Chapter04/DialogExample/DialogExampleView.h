// DialogExampleView.h : interface of the CDialogExampleView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_DIALOGEXAMPLEVIEW_H__D54143A5_B0DD_4271_926A_C31B6F834C6D__INCLUDED_)
#define AFX_DIALOGEXAMPLEVIEW_H__D54143A5_B0DD_4271_926A_C31B6F834C6D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CDialogExampleView : public CView
{
protected: // create from serialization only
	CDialogExampleView();
	DECLARE_DYNCREATE(CDialogExampleView)

// Attributes
public:
	CDialogExampleDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDialogExampleView)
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
	virtual ~CDialogExampleView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CDialogExampleView)
	afx_msg void OnListboxdlg();
	afx_msg void OnCombodlg();
	afx_msg void OnSpindlg();
	afx_msg void OnRadiodlg();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in DialogExampleView.cpp
inline CDialogExampleDoc* CDialogExampleView::GetDocument()
   { return (CDialogExampleDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DIALOGEXAMPLEVIEW_H__D54143A5_B0DD_4271_926A_C31B6F834C6D__INCLUDED_)
