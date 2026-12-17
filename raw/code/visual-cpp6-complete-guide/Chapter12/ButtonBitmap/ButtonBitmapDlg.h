// ButtonBitmapDlg.h : header file
//

#if !defined(AFX_BUTTONBITMAPDLG_H__5094C778_E034_409E_85DE_534B3D889249__INCLUDED_)
#define AFX_BUTTONBITMAPDLG_H__5094C778_E034_409E_85DE_534B3D889249__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CButtonBitmapDlg dialog

class CButtonBitmapDlg : public CDialog
{
// Construction
public:
	CButtonBitmapDlg(CWnd* pParent = NULL);	// standard constructor
	CBitmap m_bmpOk;
	CBitmap m_bmpCancel;

// Dialog Data
	//{{AFX_DATA(CButtonBitmapDlg)
	enum { IDD = IDD_BUTTONBITMAP_DIALOG };
	CButton	m_ctrlCancel;
	CButton	m_ctrlOK;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CButtonBitmapDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CButtonBitmapDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BUTTONBITMAPDLG_H__5094C778_E034_409E_85DE_534B3D889249__INCLUDED_)
