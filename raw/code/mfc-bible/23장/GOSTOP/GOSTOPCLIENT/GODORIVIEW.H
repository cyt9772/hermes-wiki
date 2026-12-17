// GodoriView.h : interface of the CGodoriView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_GODORIVIEW_H__2656E129_31E7_11D2_A906_00609772E837__INCLUDED_)
#define AFX_GODORIVIEW_H__2656E129_31E7_11D2_A906_00609772E837__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

//#include "BitmapButton.h"
#include <afxext.h>
#include "HyperLink.h"

class CGodoriView : public CFormView
{
protected: // create from serialization only

	DECLARE_DYNCREATE(CGodoriView)

public:
	//{{AFX_DATA(CGodoriView)
	enum { IDD = IDD_GODORI_FORM };
	CBitmapButton	m_StartBtn;
	CBitmapButton	m_RefreshBtn;
	CBitmapButton	m_DisconnectBtn;
	CHyperLink m_HomePage;
	CBitmapButton	m_ConnectButton;
	CListCtrl	m_RoomList;
	CString	m_UserName;
	//}}AFX_DATA

// Attributes
public:
	CGodoriDoc* GetDocument();
	CGodoriView();
// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGodoriView)
	public:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnInitialUpdate();
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
public:
	CString m_Pwd;
	virtual ~CGodoriView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CGodoriView)
	afx_msg void OnDblclkRoomlist(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnClickRoomlist(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnDestroy();
	afx_msg void OnConnect();
	afx_msg void OnStartgame();
	afx_msg void OnDisconnect();
	afx_msg void OnRefresh();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in GodoriView.cpp
inline CGodoriDoc* CGodoriView::GetDocument()
   { return (CGodoriDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GODORIVIEW_H__2656E129_31E7_11D2_A906_00609772E837__INCLUDED_)
