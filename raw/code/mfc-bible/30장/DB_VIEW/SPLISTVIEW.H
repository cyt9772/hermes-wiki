#if !defined(AFX_SPLISTVIEW_H__D14579EA_3F06_11D1_967A_00A0242B2B69__INCLUDED_)
#define AFX_SPLISTVIEW_H__D14579EA_3F06_11D1_967A_00A0242B2B69__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// SpListView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CSpListView view
#include <afxcview.h>
#include "Samp2Doc.h"

class CSpListView : public CListView
{
protected:
	CSpListView();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CSpListView)

// Attributes
public:
	CSamp2Doc* GetDocument();
	CDaoDatabase* m_pDB;


// Operations
public:
	void ShowFieldData(LPCSTR strTableName);
	void EraseList();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSpListView)
	protected:
	virtual void OnDraw(CDC* pDC);      // overridden to draw this view
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CSpListView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
protected:
	//{{AFX_MSG(CSpListView)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SPLISTVIEW_H__D14579EA_3F06_11D1_967A_00A0242B2B69__INCLUDED_)
