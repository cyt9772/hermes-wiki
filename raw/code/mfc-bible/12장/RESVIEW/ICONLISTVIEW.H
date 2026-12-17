#if !defined(AFX_ICONLISTVIEW_H__D3877E44_4725_11D2_933A_444553540001__INCLUDED_)
#define AFX_ICONLISTVIEW_H__D3877E44_4725_11D2_933A_444553540001__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// IconListView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CIconListView window

class CIconListView : public CListBox
{
// Construction
public:
	CIconListView();

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CIconListView)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CIconListView();

	// Generated message map functions
protected:
	int AddIcon(HICON hIcon);
	//{{AFX_MSG(CIconListView)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ICONLISTVIEW_H__D3877E44_4725_11D2_933A_444553540001__INCLUDED_)
