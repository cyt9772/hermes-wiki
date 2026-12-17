#if !defined(AFX_MYLISTCTRL_H__51036EC2_509E_11D2_93C8_B53639A3B9C2__INCLUDED_)
#define AFX_MYLISTCTRL_H__51036EC2_509E_11D2_93C8_B53639A3B9C2__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// MyListCtrl.h : header file
//

class CMyListCtrl : public CListCtrl
{
// Construction
public:
	CMyListCtrl();

// Attributes
public:

// Operations
public:
	void AutoSize();
	BOOL AddItem(int nItem, int nSubItem, LPCSTR strItem, 
		int nImageIndex = -1);

	BOOL AddColumn(int nItem, LPCSTR strItem, int nSubItem = -1,
		int nMask = LVCF_TEXT|LVCF_FMT|LVCF_WIDTH| LVCF_SUBITEM, 
		int nFmt = LVCFMT_LEFT);


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMyListCtrl)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMyListCtrl();

	// Generated message map functions
protected:
	//{{AFX_MSG(CMyListCtrl)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MYLISTCTRL_H__51036EC2_509E_11D2_93C8_B53639A3B9C2__INCLUDED_)
