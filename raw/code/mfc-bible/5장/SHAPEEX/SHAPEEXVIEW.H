// ShapeExView.h : interface of the CShapeExView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_SHAPEEXVIEW_H__85F75A31_FA21_11D1_B4BB_00A02486730F__INCLUDED_)
#define AFX_SHAPEEXVIEW_H__85F75A31_FA21_11D1_B4BB_00A02486730F__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CShapeExView : public CView
{
protected: // create from serialization only
	CShapeExView();
	DECLARE_DYNCREATE(CShapeExView)

// Attributes
public:
	CShapeExDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CShapeExView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	//}}AFX_VIRTUAL

// Implementation
public:
	void ShowRainbow(CDC* pDC);
	void ShowCursorPos(CDC* pDC);
	void ShowLine(CDC* pDC);
	void ShowCircle(CDC* pDC);
	void ShowFont(CDC* pDC, int nPoint);
	void ShowRect(CDC* pDC);
	virtual ~CShapeExView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	CRect m_rcStatus; // 커서 위치를 출력할 프레임
	CPoint m_curPos;  // 현재 커서의 위치 
	BOOL m_bShape;    // 도형이나 폰트 그림 출력 여부 설정
	int  m_nLine;     // 글자의 출력 라인 결정 
	//{{AFX_MSG(CShapeExView)
	afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
	afx_msg BOOL OnEraseBkgnd(CDC* pDC);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ShapeExView.cpp
inline CShapeExDoc* CShapeExView::GetDocument()
   { return (CShapeExDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SHAPEEXVIEW_H__85F75A31_FA21_11D1_B4BB_00A02486730F__INCLUDED_)
