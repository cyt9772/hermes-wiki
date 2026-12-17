// HowTo_2Dlg.h : header file
//

#if !defined(AFX_HOWTO_2DLG_H__69F7BFC7_6FDF_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_HOWTO_2DLG_H__69F7BFC7_6FDF_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CHowTo_2Dlg dialog

#include "TrackLookButton.h"
#include "meta.h"
class CHowTo_2Dlg : public CDialog
{
// Construction
public:
	CHowTo_2Dlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CHowTo_2Dlg)
	enum { IDD = IDD_HOWTO_2_DIALOG };
	CTrackLookButton	m_Open;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CHowTo_2Dlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;
	CMetaFile m_Meta;
	// Generated message map functions
	//{{AFX_MSG(CHowTo_2Dlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnConsole();
	afx_msg void OnMetaopen();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_HOWTO_2DLG_H__69F7BFC7_6FDF_11D2_A843_00A02486730F__INCLUDED_)
