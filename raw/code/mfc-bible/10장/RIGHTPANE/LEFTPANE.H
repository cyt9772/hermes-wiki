#if !defined(AFX_LEFTPANE_H__D3DEF755_1D5B_11D2_B6E8_B6781789E034__INCLUDED_)
#define AFX_LEFTPANE_H__D3DEF755_1D5B_11D2_B6E8_B6781789E034__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// LeftPane.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CLeftPane form view

#ifndef __AFXEXT_H__
#include <afxext.h>
#endif

#include "RightPaneDoc.h"
class CLeftPane : public CFormView
{
protected:
	CLeftPane();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CLeftPane)

// Form Data
public:
	//{{AFX_DATA(CLeftPane)
	enum { IDD = IDD_FORMVIEW };
	//}}AFX_DATA

// Attributes
public:

// Operations
public:
	CRightPaneDoc* GetDocument()
		{ return (CRightPaneDoc*)m_pDocument; }
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLeftPane)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual void OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint);
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CLeftPane();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CLeftPane)
	afx_msg void OnColor();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LEFTPANE_H__D3DEF755_1D5B_11D2_B6E8_B6781789E034__INCLUDED_)
