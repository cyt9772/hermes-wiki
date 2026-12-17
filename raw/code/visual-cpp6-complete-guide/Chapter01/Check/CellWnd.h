#if !defined(AFX_CELLWND_H__16B8DA50_77AB_4953_A00C_23DED217B504__INCLUDED_)
#define AFX_CELLWND_H__16B8DA50_77AB_4953_A00C_23DED217B504__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// CellWnd.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CCellWnd window

class CCellWnd : public CWnd
{
// Construction
public:
	CCellWnd();

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCellWnd)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CCellWnd();

	// Generated message map functions
protected:
	BOOL m_bChecked;
	//{{AFX_MSG(CCellWnd)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnPaint();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CELLWND_H__16B8DA50_77AB_4953_A00C_23DED217B504__INCLUDED_)
