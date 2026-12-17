// EditDlg.h : header file
//

#if !defined(AFX_EDITDLG_H__20DF0DD1_56D8_4984_9CED_D01F17F25EEF__INCLUDED_)
#define AFX_EDITDLG_H__20DF0DD1_56D8_4984_9CED_D01F17F25EEF__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CEditDlg dialog

#include "NumEdit.h"
#include "CharEdit.h"


class CEditDlg : public CDialog
{
// Construction
public:
	CEditDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CEditDlg)
	enum { IDD = IDD_EDIT_DIALOG };
	CCharEdit	m_ctrlCharEdit;
	CNumEdit	m_ctrlNumEdit;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CEditDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CEditDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_EDITDLG_H__20DF0DD1_56D8_4984_9CED_D01F17F25EEF__INCLUDED_)
