// WavReadExView.h : interface of the CWavReadExView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_WAVREADEXVIEW_H__DDD07DEF_9E15_4D33_B77A_65E85AB60860__INCLUDED_)
#define AFX_WAVREADEXVIEW_H__DDD07DEF_9E15_4D33_B77A_65E85AB60860__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CWavReadExView : public CScrollView
{
protected: // create from serialization only
	CWavReadExView();
	DECLARE_DYNCREATE(CWavReadExView)

// Attributes
public:
	CWavReadExDoc* GetDocument();

	POINT pt;
	float amp_scale;
// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWavReadExView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	virtual void OnInitialUpdate(); // called first time after construct
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CWavReadExView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CWavReadExView)
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnViewMinus();
	afx_msg void OnViewPlus();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in WavReadExView.cpp
inline CWavReadExDoc* CWavReadExView::GetDocument()
   { return (CWavReadExDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WAVREADEXVIEW_H__DDD07DEF_9E15_4D33_B77A_65E85AB60860__INCLUDED_)
