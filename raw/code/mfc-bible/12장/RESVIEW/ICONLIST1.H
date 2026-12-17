#if !defined(AFX_ICONLIST1_H__D3877E45_4725_11D2_933A_444553540001__INCLUDED_)
#define AFX_ICONLIST1_H__D3877E45_4725_11D2_933A_444553540001__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// IconList1.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CIconList1 view

class CIconList1 : public CListView
{
protected:
	CIconList1();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CIconList1)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CIconList1)
	protected:
	virtual void OnDraw(CDC* pDC);      // overridden to draw this view
	virtual void OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint);
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CIconList1();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
protected:
	int AddIcon(HICON hIcon);
	//{{AFX_MSG(CIconList1)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ICONLIST1_H__D3877E45_4725_11D2_933A_444553540001__INCLUDED_)
