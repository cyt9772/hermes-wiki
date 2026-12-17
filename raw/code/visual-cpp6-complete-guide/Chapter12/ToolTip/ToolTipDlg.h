// ToolTipDlg.h : header file
//

#if !defined(AFX_TOOLTIPDLG_H__07E699ED_F9EC_44C8_8D8E_3E01529BCAFA__INCLUDED_)
#define AFX_TOOLTIPDLG_H__07E699ED_F9EC_44C8_8D8E_3E01529BCAFA__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CToolTipDlg dialog

class CToolTipDlg : public CDialog
{
// Construction
public:
	CToolTipDlg(CWnd* pParent = NULL);	// standard constructor
	CToolTipCtrl m_ctrlTT;

// Dialog Data
	//{{AFX_DATA(CToolTipDlg)
	enum { IDD = IDD_TOOLTIP_DIALOG };
	CEdit	m_ctrlEdit;
	CSliderCtrl	m_ctrlSlider;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CToolTipDlg)
	public:
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CToolTipDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TOOLTIPDLG_H__07E699ED_F9EC_44C8_8D8E_3E01529BCAFA__INCLUDED_)
