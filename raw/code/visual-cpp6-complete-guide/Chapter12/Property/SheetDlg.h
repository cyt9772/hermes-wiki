#if !defined(AFX_SHEETDLG_H__870ACCD4_78B5_45D6_BBF9_83E06CD46F22__INCLUDED_)
#define AFX_SHEETDLG_H__870ACCD4_78B5_45D6_BBF9_83E06CD46F22__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// SheetDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CSheetDlg

#include "page1.h"
#include "page2.h"
#include "page3.h"

class CSheetDlg : public CPropertySheet
{
	DECLARE_DYNAMIC(CSheetDlg)

// Construction
public:
	CSheetDlg(UINT nIDCaption, CWnd* pParentWnd = NULL, UINT iSelectPage = 0);
	CSheetDlg(LPCTSTR pszCaption, CWnd* pParentWnd = NULL, UINT iSelectPage = 0);

	CPage1 m_page1;
	CPage2 m_page2;
	CPage3 m_page3;

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSheetDlg)
	//}}AFX_VIRTUAL

// Implementation
public:
	CString UserInput();
	virtual ~CSheetDlg();

	// Generated message map functions
protected:
	//{{AFX_MSG(CSheetDlg)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SHEETDLG_H__870ACCD4_78B5_45D6_BBF9_83E06CD46F22__INCLUDED_)
