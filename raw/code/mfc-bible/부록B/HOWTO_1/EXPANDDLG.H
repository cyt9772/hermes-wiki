#if !defined(AFX_EXPANDDLG_H__BC62BA22_70EA_11D1_B6E8_B785B166E236__INCLUDED_)
#define AFX_EXPANDDLG_H__BC62BA22_70EA_11D1_B6E8_B785B166E236__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// ExpandDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// 한국 정보 기술 연구원 < 김 병세 momo@kitridev.kitri.re.kr >

#ifndef __EXPNAD_DLG__
#define __EXPNAD_DLG__

#include "resource.h"

class CExpandDlg : public CDialog
{
// Construction
public:
	void SetDlgBackImage(UINT  nID);
	void EnableChildVisible();
	void ExpandShow(UINT nMarkID, UINT nButtonID, BOOL bExpand);
    CExpandDlg(CWnd* pParent = NULL);
// Dialog Data
	//{{AFX_DATA(CExpandDlg)
	enum { IDD = IDD_DIALOG1 };
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CExpandDlg)
	protected:
    virtual BOOL OnInitDialog();
	virtual void PostNcDestroy();
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	CBrush m_brNull;
	CBitmap m_bmImage;
	CToolTipCtrl          m_tip;
	static CExpandDlg*    m_pDlg;
	static CToolTipCtrl*  m_pTip;
    static BOOL           m_bExpand;

	CSize m_szBackImage; 
	BOOL m_bBackImage;
	static BOOL CALLBACK EnumChildProc(HWND hWnd, LPARAM lParam);

	// Generated message map functions
	//{{AFX_MSG(CExpandDlg)
	afx_msg void OnDrawItem(int nIDCtl, LPDRAWITEMSTRUCT lpDrawItemStruct);
	afx_msg void OnExpandBtn();
	//}}AFX_MSG
	afx_msg BOOL OnEraseBkgnd(CDC* pDC);
	DECLARE_MESSAGE_MAP()
};

#endif // __EXPAND_DLG__
//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_EXPANDDLG_H__BC62BA22_70EA_11D1_B6E8_B785B166E236__INCLUDED_)
