#if !defined(AFX_DRAWOVIEW_H__5058A6BB_D02D_4D7F_B02E_2C069E067C76__INCLUDED_)
#define AFX_DRAWOVIEW_H__5058A6BB_D02D_4D7F_B02E_2C069E067C76__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// DrawOView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CDrawOView view

class CDrawOView : public CView
{
protected:
	CDrawOView();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CDrawOView)

// Attributes
public:
	CDrawXDoc* GetDocument();
	int m_nMag;

// Operations
public:
	void DrawO(CPoint point);

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDrawOView)
	protected:
	virtual void OnDraw(CDC* pDC);      // overridden to draw this view
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CDrawOView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
protected:
	//{{AFX_MSG(CDrawOView)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in DrawXView.cpp
inline CDrawXDoc* CDrawOView::GetDocument()
   { return (CDrawXDoc*)m_pDocument; }
#endif


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DRAWOVIEW_H__5058A6BB_D02D_4D7F_B02E_2C069E067C76__INCLUDED_)
