#if !defined(AFX_TEXTFRAME_H__61DBA0FA_A76D_4809_AD32_D243A8D8AE63__INCLUDED_)
#define AFX_TEXTFRAME_H__61DBA0FA_A76D_4809_AD32_D243A8D8AE63__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// TextFrame.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CTextFrame frame

class CTextFrame : public CMDIChildWnd
{
	DECLARE_DYNCREATE(CTextFrame)
protected:
	CTextFrame();           // protected constructor used by dynamic creation

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTextFrame)
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CTextFrame();

	// Generated message map functions
	//{{AFX_MSG(CTextFrame)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TEXTFRAME_H__61DBA0FA_A76D_4809_AD32_D243A8D8AE63__INCLUDED_)
