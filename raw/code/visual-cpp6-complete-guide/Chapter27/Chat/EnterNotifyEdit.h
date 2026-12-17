#if !defined(AFX_ENTERNOTIFYEDIT_H__96BDFBD5_318A_4A5E_837B_A82680772162__INCLUDED_)
#define AFX_ENTERNOTIFYEDIT_H__96BDFBD5_318A_4A5E_837B_A82680772162__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// EnterNotifyEdit.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CEnterNotifyEdit window

class CEnterNotifyEdit : public CEdit
{
// Construction
public:
	CEnterNotifyEdit();

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CEnterNotifyEdit)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CEnterNotifyEdit();

	// Generated message map functions
protected:
	//{{AFX_MSG(CEnterNotifyEdit)
	afx_msg void OnChar(UINT nChar, UINT nRepCnt, UINT nFlags);
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ENTERNOTIFYEDIT_H__96BDFBD5_318A_4A5E_837B_A82680772162__INCLUDED_)
