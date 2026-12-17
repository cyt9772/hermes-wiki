// Samp2View.h : interface of the CSamp2View class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_SAMP2VIEW_H__D14579E2_3F06_11D1_967A_00A0242B2B69__INCLUDED_)
#define AFX_SAMP2VIEW_H__D14579E2_3F06_11D1_967A_00A0242B2B69__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#include "MyTree.h"

class CSamp2View : public CFormView
{
protected: // create from serialization only
	CSamp2View();
	DECLARE_DYNCREATE(CSamp2View)

public:
	//{{AFX_DATA(CSamp2View)
	enum { IDD = IDD_SAMP2_FORM };
	CMyTreeCtrl	m_Tree;
	//}}AFX_DATA

// Attributes
public:
	CSamp2Doc* GetDocument();
	CDaoDatabase* m_pDB;
	CImageList m_imageTree;

	enum ImageID{ IMID_DATABASE = 0, IMID_TABLES, 
		          IMID_TABLE, IMID_SELECT};

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSamp2View)
	public:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnInitialUpdate();
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
public:
	void FillTree();
	virtual ~CSamp2View();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	BOOL m_bSize;
	//{{AFX_MSG(CSamp2View)
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnNodeSelect(NMHDR* pNMHDR, LRESULT* pResult);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
/*
#ifndef _DEBUG  // debug version in Samp2View.cpp
inline CSamp2Doc* CSamp2View::GetDocument()
   { return (CSamp2Doc*)m_pDocument; }
#endif
*/
/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SAMP2VIEW_H__D14579E2_3F06_11D1_967A_00A0242B2B69__INCLUDED_)
