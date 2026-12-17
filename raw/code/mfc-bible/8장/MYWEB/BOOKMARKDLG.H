#if !defined(AFX_BOOKMARKDLG_H__003161A2_3032_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_BOOKMARKDLG_H__003161A2_3032_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// BookmarkDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CBookmarkDlg dialog

#include "RoundButton.h"
class CBookmarkDlg : public CDialog
{
// Construction
public:
	void RegBookmarkLoad();
	CBookmarkDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CBookmarkDlg)
	enum { IDD = IDD_BOOKMARK };
	CListCtrl	m_Bookmark;
	CRoundButton	m_OK; // 서브 클래스 기법
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBookmarkDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	CImageList m_imgList;

	// Generated message map functions
	//{{AFX_MSG(CBookmarkDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnDeleteAll();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BOOKMARKDLG_H__003161A2_3032_11D2_A843_00A02486730F__INCLUDED_)
