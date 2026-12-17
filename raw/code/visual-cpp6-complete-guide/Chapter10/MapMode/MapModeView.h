// MapModeView.h : interface of the CMapModeView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MAPMODEVIEW_H__A34F94D2_1531_4D18_97C7_8818BA29AA5E__INCLUDED_)
#define AFX_MAPMODEVIEW_H__A34F94D2_1531_4D18_97C7_8818BA29AA5E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CMapModeView : public CView
{
protected: // create from serialization only
	CMapModeView();
	DECLARE_DYNCREATE(CMapModeView)

// Attributes
public:
	CMapModeDoc* GetDocument();
	UINT m_uMapMode;
	CPoint m_ptViewportOrg, m_ptWinOrg;

	void SetMapMode(CDC *pDC);
	void DrawTriangle(CDC *pDC);

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMapModeView)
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
	virtual ~CMapModeView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CMapModeView)
	afx_msg void OnChangeMapMode(UINT nID);
	afx_msg void OnUpdateMapMode(CCmdUI *pCmdUI);
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in MapModeView.cpp
inline CMapModeDoc* CMapModeView::GetDocument()
   { return (CMapModeDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAPMODEVIEW_H__A34F94D2_1531_4D18_97C7_8818BA29AA5E__INCLUDED_)
