#if !defined(AFX_AVIFRAME_H__12273410_469B_11D2_93C8_FF1CDC2C4405__INCLUDED_)
#define AFX_AVIFRAME_H__12273410_469B_11D2_93C8_FF1CDC2C4405__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// AviFrame.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CAviFrame frame

class CAviFrame : public CFrameWnd
{
	DECLARE_DYNCREATE(CAviFrame)
public:
	CAviFrame(); 
	virtual ~CAviFrame();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAviFrame)
	protected:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CAviFrame)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	LONG OnMCINotify(WPARAM wParam, LPARAM lParam);
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_AVIFRAME_H__12273410_469B_11D2_93C8_FF1CDC2C4405__INCLUDED_)
