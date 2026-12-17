// FontView.h : interface of the CFontView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_FONTVIEW_H__2A87E3FC_BD44_4A5A_AD9E_81F4A0F864A3__INCLUDED_)
#define AFX_FONTVIEW_H__2A87E3FC_BD44_4A5A_AD9E_81F4A0F864A3__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CFontView : public CView
{
protected: // create from serialization only
	CFontView();
	DECLARE_DYNCREATE(CFontView)

// Attributes
public:
	CFontDoc* GetDocument();

	BOOL m_bTransparent;	// 텍스트의 배경을 투명하게 할 것인지
	COLORREF m_colorText;	// 텍스트 전경색
	COLORREF m_colorBk;		// 텍스트 배경색
	LOGFONT m_logFont;		// 텍스트를 출력할 논리적 글꼴

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFontView)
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
	virtual ~CFontView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CFontView)
	afx_msg void OnFont();
	afx_msg void OnForecolor();
	afx_msg void OnBackcolor();
	afx_msg void OnBkmode();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in FontView.cpp
inline CFontDoc* CFontView::GetDocument()
   { return (CFontDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FONTVIEW_H__2A87E3FC_BD44_4A5A_AD9E_81F4A0F864A3__INCLUDED_)
