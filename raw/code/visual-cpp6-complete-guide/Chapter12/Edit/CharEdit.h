#if !defined(AFX_CHAREDIT_H__AA0355CD_F546_487C_98F6_98B3E46211BE__INCLUDED_)
#define AFX_CHAREDIT_H__AA0355CD_F546_487C_98F6_98B3E46211BE__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// CharEdit.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CCharEdit window

class CCharEdit : public CEdit
{
// Construction
public:
	CCharEdit();

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCharEdit)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CCharEdit();

	// Generated message map functions
protected:
	//{{AFX_MSG(CCharEdit)
	afx_msg void OnChar(UINT nChar, UINT nRepCnt, UINT nFlags);
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CHAREDIT_H__AA0355CD_F546_487C_98F6_98B3E46211BE__INCLUDED_)
