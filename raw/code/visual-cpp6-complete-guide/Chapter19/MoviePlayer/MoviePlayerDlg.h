// MoviePlayerDlg.h : header file
//
//{{AFX_INCLUDES()
#include "activemovie3.h"
//}}AFX_INCLUDES

#if !defined(AFX_MOVIEPLAYERDLG_H__7CA1CC60_EA05_41B6_AF4B_9CDDF622DEB7__INCLUDED_)
#define AFX_MOVIEPLAYERDLG_H__7CA1CC60_EA05_41B6_AF4B_9CDDF622DEB7__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CMoviePlayerDlg dialog

class CMoviePlayerDlg : public CDialog
{
// Construction
public:
	CMoviePlayerDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CMoviePlayerDlg)
	enum { IDD = IDD_MOVIEPLAYER_DIALOG };
	CActiveMovie3	m_ctrlMovie;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMoviePlayerDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CMoviePlayerDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnOpen();
	afx_msg void OnOpenCompleteActivemoviecontrol1();
	afx_msg void OnTimerActivemoviecontrol1();
	DECLARE_EVENTSINK_MAP()
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MOVIEPLAYERDLG_H__7CA1CC60_EA05_41B6_AF4B_9CDDF622DEB7__INCLUDED_)
