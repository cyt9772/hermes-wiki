#if !defined(AFX_ICONVIEW_H__D3877E46_4725_11D2_933A_444553540001__INCLUDED_)
#define AFX_ICONVIEW_H__D3877E46_4725_11D2_933A_444553540001__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// IconView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CIconView view

class CIconView : public CView
{
protected:
	CIconView();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CIconView)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CIconView)
	protected:
	virtual void OnDraw(CDC* pDC);      // overridden to draw this view
	virtual void OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint);
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CIconView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
protected:
	CListBox m_list;
	int AddIcon(HICON hIcon);
	//{{AFX_MSG(CIconView)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ICONVIEW_H__D3877E46_4725_11D2_933A_444553540001__INCLUDED_)
