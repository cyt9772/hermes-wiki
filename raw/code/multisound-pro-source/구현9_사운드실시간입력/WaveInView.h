// WaveInView.h : interface of the CWaveInView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_WAVEINVIEW_H__9EA3B552_6A8D_45D9_9827_D5491AC2C344__INCLUDED_)
#define AFX_WAVEINVIEW_H__9EA3B552_6A8D_45D9_9827_D5491AC2C344__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CWaveInView : public CView
{
protected: // create from serialization only
	CWaveInView();
	DECLARE_DYNCREATE(CWaveInView)

// Attributes
public:
	CWaveInDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWaveInView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnInitialUpdate();
	protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CWaveInView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CWaveInView)
	afx_msg void OnTimer(UINT nIDEvent);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in WaveInView.cpp
inline CWaveInDoc* CWaveInView::GetDocument()
   { return (CWaveInDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WAVEINVIEW_H__9EA3B552_6A8D_45D9_9827_D5491AC2C344__INCLUDED_)
