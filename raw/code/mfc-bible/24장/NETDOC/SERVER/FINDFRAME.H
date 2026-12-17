#if !defined(AFX_FINDFRAME_H__13A26242_3D9B_11D2_A8F8_00001C90C154__INCLUDED_)
#define AFX_FINDFRAME_H__13A26242_3D9B_11D2_A8F8_00001C90C154__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// FindFrame.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CFindFrame frame

class CFindFrame : public CMDIChildWnd
{
	DECLARE_DYNCREATE(CFindFrame)
protected:
	CFindFrame();           // protected constructor used by dynamic creation

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFindFrame)
	protected:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CFindFrame();
	CToolBar    m_FindToolBar;
	// Generated message map functions
	//{{AFX_MSG(CFindFrame)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FINDFRAME_H__13A26242_3D9B_11D2_A8F8_00001C90C154__INCLUDED_)
