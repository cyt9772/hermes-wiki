// ScanSpectrogramView.h : interface of the CScanSpectrogramView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_SCANSPECTROGRAMVIEW_H__02C49C90_7141_42F7_B26C_F7219471C827__INCLUDED_)
#define AFX_SCANSPECTROGRAMVIEW_H__02C49C90_7141_42F7_B26C_F7219471C827__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CScanSpectrogramView : public CScrollView
{
protected: // create from serialization only
	CScanSpectrogramView();
	DECLARE_DYNCREATE(CScanSpectrogramView)

// Attributes
public:
	CScanSpectrogramDoc* GetDocument();

	POINT pt;
	float amp_scale;
// Operations
public:
  BOOL drawFlag;//TRUE: TIME, FALSE: SPECTROGRAM
  void SetColor();
  // Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CScanSpectrogramView)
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
	virtual ~CScanSpectrogramView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CScanSpectrogramView)
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnPlus();
	afx_msg void OnMinus();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ScanSpectrogramView.cpp
inline CScanSpectrogramDoc* CScanSpectrogramView::GetDocument()
   { return (CScanSpectrogramDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SCANSPECTROGRAMVIEW_H__02C49C90_7141_42F7_B26C_F7219471C827__INCLUDED_)
