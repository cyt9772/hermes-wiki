// RightPane.h : interface of the CRightPane class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_RightPane_H__D3DEF74D_1D5B_11D2_B6E8_B6781789E034__INCLUDED_)
#define AFX_RightPane_H__D3DEF74D_1D5B_11D2_B6E8_B6781789E034__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CRightPane : public CView
{
protected: // create from serialization only
	CRightPane();
	DECLARE_DYNCREATE(CRightPane)

// Attributes
public:
	CRightPaneDoc* GetDocument();

// Operations
public:
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CRightPane)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnInitialUpdate();
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CRightPane();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CRightPane)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in RightPane.cpp
inline CRightPaneDoc* CRightPane::GetDocument()
   { return (CRightPaneDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_RightPane_H__D3DEF74D_1D5B_11D2_B6E8_B6781789E034__INCLUDED_)
