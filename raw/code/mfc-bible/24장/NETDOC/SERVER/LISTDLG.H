// 리스트를 보기 위한 다이얼로그 헤더 화일
//{{AFX_INCLUDES()
#include "rdc.h"
//}}AFX_INCLUDES
#if !defined(AFX_LISTDLG_H__CA04D341_4644_11D2_8BFE_0020AFE682A3__INCLUDED_)
#define AFX_LISTDLG_H__CA04D341_4644_11D2_8BFE_0020AFE682A3__INCLUDED_
#include <afxdb.h>
#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// ListDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CListDlg dialog

class CListDlg : public CDialog
{
// Construction
public:
	CListDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CListDlg)
	enum { IDD = IDD_LISTVIEW };
	CRdc	m_Data;  // 부서와 직책별 리스트를 보이기 위한 DBList 객체
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CListDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CListDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnListPart();     // 부서별 리스트를 보이기 위한 버튼
	afx_msg void OnListSection();  // 직책별 리스트를 보이기 위한 버튼
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LISTDLG_H__CA04D341_4644_11D2_8BFE_0020AFE682A3__INCLUDED_)
