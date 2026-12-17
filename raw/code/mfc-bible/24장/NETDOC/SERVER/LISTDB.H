//{{AFX_INCLUDES()
#include "rdc.h"
//}}AFX_INCLUDES
#if !defined(AFX_LISTDB_H__EF2AAB63_FC96_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_LISTDB_H__EF2AAB63_FC96_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// ListDB.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CListDB dialog

class CListDB : public CDialog
{
// Construction
public:
	CListDB(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CListDB)
	enum { IDD = IDD_DIALOG1 };
	CRdc	m_DATA;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CListDB)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CListDB)
	afx_msg void OnBut1();
	afx_msg void OnBut2();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LISTDB_H__EF2AAB63_FC96_11D1_91A2_0060979C1F28__INCLUDED_)
