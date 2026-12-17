#if !defined(AFX_PAGEVIEW_H__C5AD4677_27EF_11D2_93C8_AE66A34E5513__INCLUDED_)
#define AFX_PAGEVIEW_H__C5AD4677_27EF_11D2_93C8_AE66A34E5513__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// PageView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CPageView html view

#ifndef __AFXEXT_H__
#include <afxext.h>
#endif
#include <afxhtml.h>

#include "LookDoc.h"
class CPageView : public CHtmlView
{
protected:
	CPageView();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CPageView)

// html Data
public:
	//{{AFX_DATA(CPageView)
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA

// Attributes
public:
	CLookDoc* GetDocument(){ return (CLookDoc*)m_pDocument; }

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPageView)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CPageView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CPageView)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PAGEVIEW_H__C5AD4677_27EF_11D2_93C8_AE66A34E5513__INCLUDED_)
