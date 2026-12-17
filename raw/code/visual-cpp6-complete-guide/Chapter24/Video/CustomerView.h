#if !defined(AFX_CUSTOMERVIEW_H__45C06CA4_FD13_44F4_BBAD_F146FD7A0934__INCLUDED_)
#define AFX_CUSTOMERVIEW_H__45C06CA4_FD13_44F4_BBAD_F146FD7A0934__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// CustomerView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CCustomerView form view

#ifndef __AFXEXT_H__
#include <afxext.h>
#endif

class CCustomer;

class CCustomerView : public COleDBRecordView
{
protected:
	DECLARE_DYNCREATE(CCustomerView)

// Form Data
public:
	CCustomerView();
	CCustomer* m_pCustomerSet;
	BOOL m_bAddMode;

	//{{AFX_DATA(CCustomerView)
	enum { IDD = IDD_CUSTOMERVIEW_FORM };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCustomerView)
	public:
	virtual void OnInitialUpdate();
	virtual BOOL OnMove(UINT nIDMoveCommand);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual CRowset* OnGetRowset();
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CCustomerView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CCustomerView)
	afx_msg void OnRecordAdd();
	afx_msg void OnRecordDelete();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CUSTOMERVIEW_H__45C06CA4_FD13_44F4_BBAD_F146FD7A0934__INCLUDED_)
