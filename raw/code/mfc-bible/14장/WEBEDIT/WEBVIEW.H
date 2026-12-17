//{{AFX_INCLUDES()
#include "webbrowser.h"
//}}AFX_INCLUDES
#if !defined(AFX_WEBVIEW_H__44ABBF1E_F367_11D1_8B4F_00609772E731__INCLUDED_)
#define AFX_WEBVIEW_H__44ABBF1E_F367_11D1_8B4F_00609772E731__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// WebView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CWebView form view

#include "WebBrowser.h"

#ifndef __AFXEXT_H__
#include <afxext.h>
#endif

class CWebView : public CFormView
{
protected:
	DECLARE_DYNCREATE(CWebView)

// Form Data
public:
	CWebView();           // protected constructor used by dynamic creation

	//{{AFX_DATA(CWebView)
	enum { IDD = IDD_WEBBROWSER };
	CWebBrowser	m_web; //브로우저 컨트롤
	//}}AFX_DATA

// Attributes
public:
// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWebView)
	public:
	virtual void OnInitialUpdate();
	virtual BOOL Create(LPCTSTR lpszClassName, LPCTSTR lpszWindowName, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID, CCreateContext* pContext = NULL);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CWebView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CWebView)
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnBack();
	afx_msg void OnForward();
	afx_msg void OnStop();
	afx_msg void OnRefrash();
	afx_msg void OnHome();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WEBVIEW_H__44ABBF1E_F367_11D1_8B4F_00609772E731__INCLUDED_)
