// MainFrm.h : interface of the CMainFrame class
// 메인 프레임 헤드
/////////////////////////////////////////////////////////////////////////////
#if !defined(AFX_MAINFRM_H__BEC10FC9_F4B0_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_MAINFRM_H__BEC10FC9_F4B0_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#include "Dlgbut.h"
#include "DlgRig.h"

class CMainFrame : public CMDIFrameWnd
{
	DECLARE_DYNAMIC(CMainFrame)
public:
	CMainFrame();
public:
public:
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMainFrame)
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	//}}AFX_VIRTUAL
// Implementation
public:
	virtual ~CMainFrame();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:  // control bar embedded members
	CStatusBar  m_wndStatusBar; // 상태바 개체
	CToolBar    m_wndToolBar; // 툴바 개체
// Generated message map functions
protected:
	CDlgBut m_wndButBar; // 채팅 바 포인터 개체
	CDlgRig m_wndRigBar; // 접속자 바 포인터 개체
	//{{AFX_MSG(CMainFrame)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnUpdateSend(CCmdUI* pCmdUI);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAINFRM_H__BEC10FC9_F4B0_11D1_91A2_0060979C1F28__INCLUDED_)
