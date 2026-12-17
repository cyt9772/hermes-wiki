#if !defined(AFX_FULLSAVER_H__56C76EA4_6C5B_11D2_A360_FF17E4B3AF6E__INCLUDED_)
#define AFX_FULLSAVER_H__56C76EA4_6C5B_11D2_A360_FF17E4B3AF6E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// FullSaver.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CFullSaver window

class CFullSaver : public CMiniSaver
{
// Construction
public:
	CFullSaver();

private:
	CPoint	m_ptMouse;

public:
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFullSaver)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CFullSaver();

	// Generated message map functions
protected:
	//{{AFX_MSG(CFullSaver)
	afx_msg void OnActivate(UINT nState, CWnd* pWndOther, BOOL bMinimized);
	afx_msg void OnActivateApp(BOOL bActive, HTASK hTask);
	afx_msg void OnDestroy();
	afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
	afx_msg BOOL OnNcActivate(BOOL bActive);
	afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
	afx_msg BOOL OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message);
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnSysKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FULLSAVER_H__56C76EA4_6C5B_11D2_A360_FF17E4B3AF6E__INCLUDED_)
