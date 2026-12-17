// GoStopServerView.h : interface of the CGoStopServerView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_GOSTOPSERVERVIEW_H__38A2899D_30FE_11D2_9783_00A0242B2B7B__INCLUDED_)
#define AFX_GOSTOPSERVERVIEW_H__38A2899D_30FE_11D2_9783_00A0242B2B7B__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CGoStopServerView : public CFormView
{
protected: // create from serialization only
	CGoStopServerView();
	DECLARE_DYNCREATE(CGoStopServerView)

public:
	//{{AFX_DATA(CGoStopServerView)
	enum { IDD = IDD_GOSTOPSERVER_FORM };
	UINT	m_nActivateRoom;
	UINT	m_nConnectCount;
	UINT	m_nCurConnectCount;
	UINT	m_nMaxRoom;
	UINT	m_nMaxCount;
	//}}AFX_DATA

// Attributes
public:
	CGoStopServerDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGoStopServerView)
	public:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnInitialUpdate();
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
public:
	void SetDoc();
	virtual ~CGoStopServerView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CGoStopServerView)
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in GoStopServerView.cpp
inline CGoStopServerDoc* CGoStopServerView::GetDocument()
   { return (CGoStopServerDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GOSTOPSERVERVIEW_H__38A2899D_30FE_11D2_9783_00A0242B2B7B__INCLUDED_)
