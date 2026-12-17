// WavePlayDlg.h : header file
//

#if !defined(AFX_WAVEPLAYDLG_H__305ABD07_4AFD_11D2_93C8_D43387C79506__INCLUDED_)
#define AFX_WAVEPLAYDLG_H__305ABD07_4AFD_11D2_93C8_D43387C79506__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CWavePlayDlg dialog

#include "RoundButton.h"
#include "Audio.h"
class CWavePlayDlg : public CDialog
{
// Construction
public:
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	CWavePlayDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CWavePlayDlg)
	enum { IDD = IDD_WAVEPLAY_DIALOG };
	CRoundButton	m_Record;
	CRoundButton	m_Play;
	CRoundButton	m_Start;
	CRoundButton	m_Pause;
	CRoundButton	m_Open;
	CRoundButton	m_End;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWavePlayDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	CToolTipCtrl m_tooltip;
	HICON m_hIcon;
	CAudio* m_pAudio;

	// Generated message map functions
	//{{AFX_MSG(CWavePlayDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnOpenFile();
	afx_msg void OnPlay();
	afx_msg void OnPause();
	afx_msg void OnStart();
	afx_msg void OnEnd();
	afx_msg void OnRecord();
	afx_msg void OnDestroy();
	//}}AFX_MSG
	LONG OnMCINotify(WPARAM wParam, LPARAM lParam);
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WAVEPLAYDLG_H__305ABD07_4AFD_11D2_93C8_D43387C79506__INCLUDED_)
