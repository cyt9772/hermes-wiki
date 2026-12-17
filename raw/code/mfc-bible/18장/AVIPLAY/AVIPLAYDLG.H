// AviPlayDlg.h : header file
//

#if !defined(AFX_AVIPLAYDLG_H__12273407_469B_11D2_93C8_FF1CDC2C4405__INCLUDED_)
#define AFX_AVIPLAYDLG_H__12273407_469B_11D2_93C8_FF1CDC2C4405__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CAviPlayDlg dialog

#include "Video.h"
#include "AviFrame.h"
#include "Hotbtn.h"

class CAviPlayDlg : public CDialog
{
// Construction
public:
	CAviPlayDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CAviPlayDlg)
	enum { IDD = IDD_AVIPLAY_DIALOG };
	CHotButton	m_Start;
	CHotButton	m_Prev;
	CHotButton	m_Play;
	CHotButton	m_Pause;
	CHotButton	m_Open;
	CHotButton	m_Next;
	CHotButton	m_End;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAviPlayDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;
	CVideo* m_pVideo;
	CAviFrame* m_pFrame;

	// Generated message map functions
	//{{AFX_MSG(CAviPlayDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnOpenFile();
	afx_msg void OnPause();
	afx_msg void OnPlay();
	afx_msg void OnEnd();
	afx_msg void OnStart();
	afx_msg void OnNext();
	afx_msg void OnPrev();
	afx_msg void OnDestroy();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_AVIPLAYDLG_H__12273407_469B_11D2_93C8_FF1CDC2C4405__INCLUDED_)
