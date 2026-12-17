#if !defined(AFX_BMPFRAMEWND_H__67FB5C47_C542_490C_B744_A5E171DFB7FE__INCLUDED_)
#define AFX_BMPFRAMEWND_H__67FB5C47_C542_490C_B744_A5E171DFB7FE__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// BmpFrameWnd.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CBmpFrameWnd frame

#include "MDIClient.h"


class AFX_EXT_CLASS CBmpFrameWnd : public CMDIFrameWnd
{
	DECLARE_DYNCREATE(CBmpFrameWnd)
protected:
	CBmpFrameWnd();           // protected constructor used by dynamic creation
	CMDIClient m_wndMDIClient;

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBmpFrameWnd)
	protected:
	virtual BOOL OnCreateClient(LPCREATESTRUCT lpcs, CCreateContext* pContext);
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CBmpFrameWnd();

	// Generated message map functions
	//{{AFX_MSG(CBmpFrameWnd)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BMPFRAMEWND_H__67FB5C47_C542_490C_B744_A5E171DFB7FE__INCLUDED_)
