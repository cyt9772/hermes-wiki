// OscillatorDlg.h : header file
//

#if !defined(AFX_OSCILLATORDLG_H__FF19B216_D30F_489B_9C1E_C417FB474639__INCLUDED_)
#define AFX_OSCILLATORDLG_H__FF19B216_D30F_489B_9C1E_C417FB474639__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// COscillatorDlg dialog

class COscillatorDlg : public CDialog
{
// Construction
public:
	COscillatorDlg(CWnd* pParent = NULL);	// standard constructor

  BOOL m_pass;
// Dialog Data
	//{{AFX_DATA(COscillatorDlg)
	enum { IDD = IDD_OSCILLATOR_DIALOG };
	UINT	m_amplitude;
	UINT	m_frequency;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(COscillatorDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(COscillatorDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnButtonApply();
	afx_msg void OnButtonStop();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_OSCILLATORDLG_H__FF19B216_D30F_489B_9C1E_C417FB474639__INCLUDED_)
