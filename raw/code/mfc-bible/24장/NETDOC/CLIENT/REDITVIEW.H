#if !defined(AFX_REDITVIEW_H__CC991F21_F4B5_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_REDITVIEW_H__CC991F21_F4B5_11D1_91A2_0060979C1F28__INCLUDED_
#include <afxrich.h>

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// REditView.h : header file
// 공동 문서 뷰 헤드
/////////////////////////////////////////////////////////////////////////////
// CREditView view

class CREditView : public CRichEditView
{
protected: // create from serialization only
	CREditView();
	DECLARE_DYNCREATE(CREditView)
public:
public:
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CREditView)
	protected:
	virtual void OnActivateView(BOOL bActivate, CView* pActivateView, CView* pDeactiveView);
	//}}AFX_VIRTUAL
// Implementation
public:
	void TextView(CData* m_data); // 문서 출력 함수
	virtual ~CREditView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:
	// Generated message map functions
	//{{AFX_MSG(CREditView)
	afx_msg void OnKeyUp(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnFont();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_REDITVIEW_H__CC991F21_F4B5_11D1_91A2_0060979C1F28__INCLUDED_)
