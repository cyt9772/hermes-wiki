// VideoView.h : interface of the CVideoView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_VIDEOVIEW_H__962E25EB_AAE1_4377_A640_A8AA02872CB5__INCLUDED_)
#define AFX_VIDEOVIEW_H__962E25EB_AAE1_4377_A640_A8AA02872CB5__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

class CRent;

class CVideoView : public CFormView
{
protected: // create from serialization only
	DECLARE_DYNCREATE(CVideoView)

public:
	CVideoView();
	//{{AFX_DATA(CVideoView)
	enum { IDD = IDD_VIDEO_FORM };
	CListCtrl	m_ctrlList;
	CString	m_strName;
	CString	m_strCustomerID;
	CString	m_strPhone;
	CString	m_strRegidentID;
	CString	m_strAddress;
	//}}AFX_DATA

// Attributes
public:
	CVideoDoc* GetDocument();
	CRent* m_pRentSet;
	LONG m_nCurrentCustomerID;
	void UpdateList();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CVideoView)
	public:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual void OnInitialUpdate(); // called first time after construct
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnPrint(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CVideoView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CVideoView)
	afx_msg void OnSearch();
	afx_msg void OnRecordNew();
	afx_msg void OnRecordDelete();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in VideoView.cpp
inline CVideoDoc* CVideoView::GetDocument()
   { return (CVideoDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_VIDEOVIEW_H__962E25EB_AAE1_4377_A640_A8AA02872CB5__INCLUDED_)
