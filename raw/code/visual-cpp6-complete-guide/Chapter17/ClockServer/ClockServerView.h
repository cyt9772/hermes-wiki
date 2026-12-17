// ClockServerView.h : interface of the CClockServerView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CLOCKSERVERVIEW_H__8B6ED4F5_4D5C_4BCB_9EC8_A434829D31FD__INCLUDED_)
#define AFX_CLOCKSERVERVIEW_H__8B6ED4F5_4D5C_4BCB_9EC8_A434829D31FD__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CClockServerView : public CView
{
protected: // create from serialization only
	CClockServerView();
	DECLARE_DYNCREATE(CClockServerView)

// Attributes
public:
	CClockServerDoc* GetDocument();
	CPoint AngleToPoint(int nAngle, int nRadius, CPoint center);
	void Draw3dRect(CDC *pDC, CPoint point, int size);

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CClockServerView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CClockServerView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CClockServerView)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnDestroy();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg BOOL OnEraseBkgnd(CDC* pDC);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ClockServerView.cpp
inline CClockServerDoc* CClockServerView::GetDocument()
   { return (CClockServerDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CLOCKSERVERVIEW_H__8B6ED4F5_4D5C_4BCB_9EC8_A434829D31FD__INCLUDED_)
