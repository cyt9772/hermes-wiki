// DynamicToolTipDlg.h : header file
//

#if !defined(AFX_DYNAMICTOOLTIPDLG_H__45A42880_8AEE_4AF5_BB1E_73E316770CB9__INCLUDED_)
#define AFX_DYNAMICTOOLTIPDLG_H__45A42880_8AEE_4AF5_BB1E_73E316770CB9__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CDynamicToolTipDlg dialog

class CDynamicToolTipDlg : public CDialog
{
// Construction
public:
	CDynamicToolTipDlg(CWnd* pParent = NULL);	// standard constructor
	CToolTipCtrl m_ctrlTT;

// Dialog Data
	//{{AFX_DATA(CDynamicToolTipDlg)
	enum { IDD = IDD_DYNAMICTOOLTIP_DIALOG };
	CSliderCtrl	m_ctrlSlider;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDynamicToolTipDlg)
	public:
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CDynamicToolTipDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	void OnNeedText(NMHDR *pnmh, LRESULT* pResult);
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DYNAMICTOOLTIPDLG_H__45A42880_8AEE_4AF5_BB1E_73E316770CB9__INCLUDED_)
