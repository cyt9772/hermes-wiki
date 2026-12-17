#if !defined(AFX_SAVEPANE_H__D3DEF756_1D5B_11D2_B6E8_B6781789E034__INCLUDED_)
#define AFX_SAVEPANE_H__D3DEF756_1D5B_11D2_B6E8_B6781789E034__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// SavePane.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CSavePane form view

#ifndef __AFXEXT_H__
#include <afxext.h>
#endif

class CSavePane : public CFormView
{
protected:
	CSavePane();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CSavePane)

// Form Data
public:
	//{{AFX_DATA(CSavePane)
	enum { IDD = IDD_SAVEVIEW };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSavePane)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CSavePane();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CSavePane)
	afx_msg void OnDataLoad();
	afx_msg void OnSaveData();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SAVEPANE_H__D3DEF756_1D5B_11D2_B6E8_B6781789E034__INCLUDED_)
