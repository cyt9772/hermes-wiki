#if !defined(AFX_MDICLIENT_H__86A82914_D9F6_40D6_BB5B_E5EC355DE0A3__INCLUDED_)
#define AFX_MDICLIENT_H__86A82914_D9F6_40D6_BB5B_E5EC355DE0A3__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// MDIClient.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMDIClient window

class CMDIClient : public CWnd
{
// Construction
public:
	CMDIClient();
	CBitmap m_Bmp;

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMDIClient)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMDIClient();

	// Generated message map functions
protected:
	//{{AFX_MSG(CMDIClient)
	afx_msg BOOL OnEraseBkgnd(CDC* pDC);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MDICLIENT_H__86A82914_D9F6_40D6_BB5B_E5EC355DE0A3__INCLUDED_)
