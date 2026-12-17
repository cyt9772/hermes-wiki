#if !defined(AFX_IMAGEFRAME_H__BDF475C6_315D_11D2_93C8_CC11C812EE48__INCLUDED_)
#define AFX_IMAGEFRAME_H__BDF475C6_315D_11D2_93C8_CC11C812EE48__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// ImageFrame.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CImageFrame frame

class CImageFrame : public CMDIChildWnd
{
	DECLARE_DYNCREATE(CImageFrame)
protected:
	CImageFrame();           // protected constructor used by dynamic creation

// Attributes
public:
	CStatusBar m_wndStatusBar;
	CToolBar   m_wndToolBar;
// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CImageFrame)
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CImageFrame();

	// Generated message map functions
	//{{AFX_MSG(CImageFrame)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_IMAGEFRAME_H__BDF475C6_315D_11D2_93C8_CC11C812EE48__INCLUDED_)
