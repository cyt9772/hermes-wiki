// MyWebView.h : interface of the CMyWebView class
//
/////////////////////////////////////////////////////////////////////////////
//{{AFX_INCLUDES()
#include "web.h"
//}}AFX_INCLUDES

#if !defined(AFX_MYWEBVIEW_H__FDEB829B_26E2_11D2_93C8_F086C3D70513__INCLUDED_)
#define AFX_MYWEBVIEW_H__FDEB829B_26E2_11D2_93C8_F086C3D70513__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CMyWebView : public CFormView
{
protected: // create from serialization only
	CMyWebView();
	DECLARE_DYNCREATE(CMyWebView)

public:
	//{{AFX_DATA(CMyWebView)
	enum { IDD = IDD_MYWEB_FORM };
	CWeb	m_Web;
	//}}AFX_DATA

// Attributes
public:
	CMyWebDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMyWebView)
	public:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual void OnInitialUpdate(); // called first time after construct
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMyWebView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CMyWebView)
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnBack();
	afx_msg void OnNext();
	afx_msg void OnRefresh();
	afx_msg void OnPrint();
	afx_msg void OnSearch();
	afx_msg void OnStop();
	afx_msg void OnTitleChangeExplorer1(LPCTSTR Text);
	afx_msg void OnStatusTextChangeExplorer1(LPCTSTR Text);
	afx_msg void OnProgressChangeExplorer1(long Progress, long ProgressMax);
	afx_msg void OnHomepage();
	afx_msg void OnYahoo();
	afx_msg void OnMfclink();
	afx_msg void OnFileOpenurl();
	afx_msg void OnBookmark();
	afx_msg void OnBookmarkView();
	afx_msg void OnDownloadBeginExplorer1();
	afx_msg void OnDownloadCompleteExplorer1();
	DECLARE_EVENTSINK_MAP()
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in MyWebView.cpp
inline CMyWebDoc* CMyWebView::GetDocument()
   { return (CMyWebDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MYWEBVIEW_H__FDEB829B_26E2_11D2_93C8_F086C3D70513__INCLUDED_)
