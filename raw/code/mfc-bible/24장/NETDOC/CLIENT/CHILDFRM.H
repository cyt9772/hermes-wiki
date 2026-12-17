// ChildFrm.h : interface of the CChildFrame class
// 그림판 프레임 헤드
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CHILDFRM_H__BEC10FCB_F4B0_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_CHILDFRM_H__BEC10FCB_F4B0_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CChildFrame : public CMDIChildWnd // 모든 프레임이 CMDIChildWnd에서 상속을 받음.
{
	DECLARE_DYNCREATE(CChildFrame)
public:
	CChildFrame();
public:
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CChildFrame)
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	//}}AFX_VIRTUAL

// Implementation
public:
	CToolBar m_wndPaintBar;
	virtual ~CChildFrame();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:
	//{{AFX_MSG(CChildFrame)
	afx_msg void OnClose();
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CHILDFRM_H__BEC10FCB_F4B0_11D1_91A2_0060979C1F28__INCLUDED_)
