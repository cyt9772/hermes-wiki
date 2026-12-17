// PowerPointDlg.h : header file
//

#if !defined(AFX_POWERPOINTDLG_H__82C174C7_2D6C_11D2_93C8_9DCC1EDBE61D__INCLUDED_)
#define AFX_POWERPOINTDLG_H__82C174C7_2D6C_11D2_93C8_9DCC1EDBE61D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CPowerPointDlg dialog

#include "msppt8.h"
#include "Hotbtn.h"
#include "RoundButton.h"

class CPowerPointDlg : public CDialog
{
// Construction
public:
	CPowerPointDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CPowerPointDlg)
	enum { IDD = IDD_POWERPOINT_DIALOG };
	CHotButton	m_Show;
	CHotButton	m_Slide;
	CHotButton	m_Shape;
	CHotButton	m_Present;
	CRoundButton	m_Start;
	CRoundButton	m_Exit;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPowerPointDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;
	_Application m_ppt;

	// Generated message map functions
	//{{AFX_MSG(CPowerPointDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnPptStart();
	afx_msg void OnPptExit();
	afx_msg void OnPptPresentation();
	afx_msg void OnPptShape();
	afx_msg void OnPptSlide();
	afx_msg void OnPptSlideshow();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_POWERPOINTDLG_H__82C174C7_2D6C_11D2_93C8_9DCC1EDBE61D__INCLUDED_)
