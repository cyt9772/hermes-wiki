#if !defined(AFX_ICONLIST_H__6ABDDCB6_4663_11D2_933A_444553540001__INCLUDED_)
#define AFX_ICONLIST_H__6ABDDCB6_4663_11D2_933A_444553540001__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// IconList.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CIconList view

class CIconList : public CListView
{
protected:
	CIconList();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CIconList)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CIconList)
	protected:
	virtual void OnDraw(CDC* pDC);      // overridden to draw this view
	virtual void OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint);
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CIconList();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
protected:
	int AddIcon(HICON hIcon);
	//{{AFX_MSG(CIconList)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ICONLIST_H__6ABDDCB6_4663_11D2_933A_444553540001__INCLUDED_)
