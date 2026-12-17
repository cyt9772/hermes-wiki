// CircleContainerDlg.h : header file
//
//{{AFX_INCLUDES()
#include "circle.h"
//}}AFX_INCLUDES

#if !defined(AFX_CIRCLECONTAINERDLG_H__077C8932_5EBA_4020_BD44_E4244A28A379__INCLUDED_)
#define AFX_CIRCLECONTAINERDLG_H__077C8932_5EBA_4020_BD44_E4244A28A379__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CCircleContainerDlg dialog

class CCircleContainerDlg : public CDialog
{
// Construction
public:
	CCircleContainerDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CCircleContainerDlg)
	enum { IDD = IDD_CIRCLECONTAINER_DIALOG };
	CCircle	m_ctrlCircle;
	CString	m_strCaption;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCircleContainerDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CCircleContainerDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnChangeEdit1();
	afx_msg void OnFlashcolor();
	afx_msg void OnFont();
	afx_msg void OnFlash();
	afx_msg void OnClickInsideCirclectrl1(long x, long y);
	DECLARE_EVENTSINK_MAP()
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CIRCLECONTAINERDLG_H__077C8932_5EBA_4020_BD44_E4244A28A379__INCLUDED_)
