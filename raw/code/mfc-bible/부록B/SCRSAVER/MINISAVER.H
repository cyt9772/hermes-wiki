#if !defined(AFX_MINISAVER_H__56C76EA1_6C5B_11D2_A360_FF17E4B3AF6E__INCLUDED_)
#define AFX_MINISAVER_H__56C76EA1_6C5B_11D2_A360_FF17E4B3AF6E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// MiniSaver.h : header file
//

#include "SaverText.h"

/////////////////////////////////////////////////////////////////////////////
// CMiniSaver window

class CMiniSaver : public CWnd
{
// Construction
public:
	CMiniSaver();

public:
	BOOL		Create(DWORD dwExStyle, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd,
		UINT nID, CCreateContext* pContext = NULL);

private:
	CSaverText	m_ctrlSaver;
	UINT		m_nTimerID;

public:
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMiniSaver)
	protected:
	virtual void PostNcDestroy();
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMiniSaver();

	// Generated message map functions
protected:
	//{{AFX_MSG(CMiniSaver)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnDestroy();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg BOOL OnEraseBkgnd(CDC* pDC);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MINISAVER_H__56C76EA1_6C5B_11D2_A360_FF17E4B3AF6E__INCLUDED_)
