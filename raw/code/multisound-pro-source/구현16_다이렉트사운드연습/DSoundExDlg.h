// DSoundExDlg.h : header file
//

#if !defined(AFX_DSOUNDEXDLG_H__963B49CF_9BA2_4D2A_AFC7_D979B30E66DE__INCLUDED_)
#define AFX_DSOUNDEXDLG_H__963B49CF_9BA2_4D2A_AFC7_D979B30E66DE__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "DSCapture.h"	// Added by ClassView
#include "wavwrite.h"	// Added by ClassView
#include "stdvar.h"
#include "DSound.h"	// Added by ClassView

/////////////////////////////////////////////////////////////////////////////
// CDSoundExDlg dialog

class CDSoundExDlg : public CDialog
{
// Construction
public:
	CDSoundExDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CDSoundExDlg)
	enum { IDD = IDD_DSOUNDEX_DIALOG };
	BOOL	m_bRepeatPlay;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDSoundExDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	CDSound *m_pDSound;
	CDSCapture* m_pDSCapture;
	bool m_bIsRecording;
	// Generated message map functions
	//{{AFX_MSG(CDSoundExDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnRecordStart();
	afx_msg void OnRecordStop();
	afx_msg void OnPlayStart();
	afx_msg void OnPlayStop();
	afx_msg void OnDestroy();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DSOUNDEXDLG_H__963B49CF_9BA2_4D2A_AFC7_D979B30E66DE__INCLUDED_)
