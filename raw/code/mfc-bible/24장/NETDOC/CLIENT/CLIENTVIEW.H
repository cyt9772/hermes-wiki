// ClientView.h : interface of the CClientView class
// 그림판 뷰 헤드
/////////////////////////////////////////////////////////////////////////////
#if !defined(AFX_CLIENTVIEW_H__BEC10FCF_F4B0_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_CLIENTVIEW_H__BEC10FCF_F4B0_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#include "Data.h"

class CClientView : public CView
{
protected: // create from serialization only
	CClientView();
	DECLARE_DYNCREATE(CClientView)
public:
	CClientDoc* GetDocument();
	COLORREF m_Color; //색깔 보관하는 개체
public:
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CClientView)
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
	BOOL m_b10; // 메뉴 변환 개체
	BOOL m_b5;
	BOOL m_b3;
	BOOL m_b2;
	BOOL m_b1;
	int m_Width; // 선 굵기 
	CRect m_Rect; // 사각 영역
	int m_nStyle; // 스타일 속성 개체
	void Drag(CData*m_data); // 그림 내용을 화면에 뿌리는 함수
	CObList m_pointList; // 그림 정보 보관 개체
	void DrawPoint(CData* pData);
	virtual ~CClientView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif
protected:
// Generated message map functions
protected:
	//{{AFX_MSG(CClientView)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
	afx_msg void OnPaint();
	afx_msg void OnColor();
	afx_msg void OnDoDot();
	afx_msg void OnDoEill();
	afx_msg void OnDoLine();
	afx_msg void OnDoRect();
	afx_msg void On1();
	afx_msg void OnUpdate1(CCmdUI* pCmdUI);
	afx_msg void On10();
	afx_msg void OnUpdate10(CCmdUI* pCmdUI);
	afx_msg void On2();
	afx_msg void OnUpdate2(CCmdUI* pCmdUI);
	afx_msg void On3();
	afx_msg void OnUpdate3(CCmdUI* pCmdUI);
	afx_msg void On5();
	afx_msg void OnUpdate5(CCmdUI* pCmdUI);
	afx_msg void OnClear();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ClientView.cpp
inline CClientDoc* CClientView::GetDocument()
   { return (CClientDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CLIENTVIEW_H__BEC10FCF_F4B0_11D1_91A2_0060979C1F28__INCLUDED_)
