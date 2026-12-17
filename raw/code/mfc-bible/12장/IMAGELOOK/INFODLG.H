#if !defined(AFX_INFODLG_H__093D7A22_2DFF_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_INFODLG_H__093D7A22_2DFF_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// InfoDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CInfoDlg dialog

#include "RoundButton.h"

class CInfoDlg : public CDialog
{
// Construction
public:
	CInfoDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CInfoDlg)
	enum { IDD = IDD_INFODLG };
	CBitmapButton	m_Bit1; // 비트맵 버튼으로 서브클래싱
	CRoundButton	m_OK;
	CString	m_color;
	CString	m_size;
	CString	m_height;
	CString	m_width;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CInfoDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	CBitmapButton	m_Bit2;
	CBrush			m_brDlg; // 다이얼로그 배경색을 칠할 브러쉬
	// Generated message map functions
	//{{AFX_MSG(CInfoDlg)
	virtual BOOL OnInitDialog();
	afx_msg HBRUSH OnCtlColor(CDC* pDC, CWnd* pWnd, UINT nCtlColor);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_INFODLG_H__093D7A22_2DFF_11D2_A843_00A02486730F__INCLUDED_)
