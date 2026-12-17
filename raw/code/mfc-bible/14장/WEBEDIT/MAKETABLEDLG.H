#if !defined(AFX_MAKETABLEDLG_H__AD44B114_FFA2_11D1_B7E4_00504D00539A__INCLUDED_)
#define AFX_MAKETABLEDLG_H__AD44B114_FFA2_11D1_B7E4_00504D00539A__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// MakeTableDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMakeTableDlg dialog

class CMakeTableDlg : public CDialog
{
// Construction
public:
	CMakeTableDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CMakeTableDlg)
	enum { IDD = IDD_MAKE_TABLE };
	int		m_tbrowSpin;
	int		m_tbdataSpin;
	int		m_tbBorderEdit;
	int		m_tbHeightEdit;
	int		m_tbPaddingEdit;
	int		m_tbSpacingEdit;
	int		m_tbWidthEdit;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMakeTableDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CMakeTableDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAKETABLEDLG_H__AD44B114_FFA2_11D1_B7E4_00504D00539A__INCLUDED_)
