#if !defined(AFX_REDITFRAME_H__CC991F23_F4B5_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_REDITFRAME_H__CC991F23_F4B5_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// REditFrame.h : header file
// 공동 문서 프레임 헤드
/////////////////////////////////////////////////////////////////////////////
// CREditFrame frame

class CREditFrame : public CMDIChildWnd
{
	DECLARE_DYNCREATE(CREditFrame)
protected:
	CREditFrame();           // protected constructor used by dynamic creation
public:
public:
	CToolBar m_wndREditBar; // 공동 문서 툴바 개체
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CREditFrame)
	protected:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	//}}AFX_VIRTUAL
// Implementation
protected:
	virtual ~CREditFrame();
	// Generated message map functions
	//{{AFX_MSG(CREditFrame)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnClose();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_REDITFRAME_H__CC991F23_F4B5_11D1_91A2_0060979C1F28__INCLUDED_)
