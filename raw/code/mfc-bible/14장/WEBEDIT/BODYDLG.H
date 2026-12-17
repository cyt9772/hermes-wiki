#if !defined(AFX_BODYDLG_H__D2D50064_F9C9_11D1_8B55_00609772E731__INCLUDED_)
#define AFX_BODYDLG_H__D2D50064_F9C9_11D1_8B55_00609772E731__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// BodyDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CBodyDlg dialog

#include "ColourPicker.h"

class CBodyDlg : public CDialog
{
// Construction
public:
	CBodyDlg(CWnd* pParent = NULL);   // standard constructor
	COLORREF m_crBKColor;
	COLORREF m_crLinkColor;
	COLORREF m_crVLinkColor;
	COLORREF m_crALinkColor;
	COLORREF m_crTextColor;
// Dialog Data
	//{{AFX_DATA(CBodyDlg)
	enum { IDD = IDD_BODYDLG };
	CColourPicker	m_AlinkColor;
	CColourPicker	m_VlinkColor;
	CColourPicker	m_TextColor;
	CColourPicker	m_LinkColor;
	CColourPicker	m_bkColor;
	CString	m_strImgPath;
	//}}AFX_DATA

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBodyDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CBodyDlg)
	afx_msg void OnImgopen();
	//}}AFX_MSG
    afx_msg LONG OnSelEndOK(UINT lParam, LONG wParam);
    afx_msg LONG OnSelEndCancel(UINT lParam, LONG wParam);
    afx_msg LONG OnSelChange(UINT lParam, LONG wParam);
    afx_msg LONG OnCloseUp(UINT lParam, LONG wParam);
    afx_msg LONG OnDropDown(UINT lParam, LONG wParam);
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BODYDLG_H__D2D50064_F9C9_11D1_8B55_00609772E731__INCLUDED_)
