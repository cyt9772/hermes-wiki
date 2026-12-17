// NewComView.h : interface of the CNewComView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_NEWCOMVIEW_H__01ED467B_5087_11D2_93C8_B53639A3B9C2__INCLUDED_)
#define AFX_NEWCOMVIEW_H__01ED467B_5087_11D2_93C8_B53639A3B9C2__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CNewComView : public CFormView
{
protected: // create from serialization only
	CNewComView();
	DECLARE_DYNCREATE(CNewComView)

public:
	//{{AFX_DATA(CNewComView)
	enum { IDD = IDD_NEWCOM_FORM };
	CComboBoxEx	m_Combo;
	CTime	m_Month;
	//}}AFX_DATA

// Attributes
public:
	CNewComDoc* GetDocument();

// Operations
public:
	CToolTipCtrl m_Tip;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNewComView)
	public:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual void OnInitialUpdate(); // called first time after construct
	//}}AFX_VIRTUAL

// Implementation
public:
	void FillComboBox();
	virtual ~CNewComView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CNewComView)
	afx_msg void OnResult();
	afx_msg void OnTabdlgBtn();
	afx_msg void OnSelchangeComboboxex1();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in NewComView.cpp
inline CNewComDoc* CNewComView::GetDocument()
   { return (CNewComDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NEWCOMVIEW_H__01ED467B_5087_11D2_93C8_B53639A3B9C2__INCLUDED_)
