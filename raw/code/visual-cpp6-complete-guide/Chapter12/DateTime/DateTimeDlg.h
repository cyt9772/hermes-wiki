// DateTimeDlg.h : header file
//

#if !defined(AFX_DATETIMEDLG_H__EE57E432_D2E1_4798_B3A7_E5AB7477ABB9__INCLUDED_)
#define AFX_DATETIMEDLG_H__EE57E432_D2E1_4798_B3A7_E5AB7477ABB9__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CDateTimeDlg dialog

class CDateTimeDlg : public CDialog
{
// Construction
public:
	CDateTimeDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CDateTimeDlg)
	enum { IDD = IDD_DATETIME_DIALOG };
	COleDateTime	m_Date1;
	COleDateTime	m_Date2;
	COleDateTime	m_Date3;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDateTimeDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CDateTimeDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnDatetimechangeDatetimepicker1(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnDatetimechangeDatetimepicker2(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnSelchangeMonthcalendar1(NMHDR* pNMHDR, LRESULT* pResult);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DATETIMEDLG_H__EE57E432_D2E1_4798_B3A7_E5AB7477ABB9__INCLUDED_)
