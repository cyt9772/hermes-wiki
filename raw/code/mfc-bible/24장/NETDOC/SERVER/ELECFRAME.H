#if !defined(AFX_ELECFRAME_H__C203C6C6_4314_11D2_A8F8_00001C90C154__INCLUDED_)
#define AFX_ELECFRAME_H__C203C6C6_4314_11D2_A8F8_00001C90C154__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// ElecFrame.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CElecFrame frame

class CElecFrame : public CMDIChildWnd
{
	DECLARE_DYNCREATE(CElecFrame)
protected:
	CElecFrame();           // protected constructor used by dynamic creation

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CElecFrame)
	protected:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CElecFrame();

	// Generated message map functions
	//{{AFX_MSG(CElecFrame)
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ELECFRAME_H__C203C6C6_4314_11D2_A8F8_00001C90C154__INCLUDED_)
