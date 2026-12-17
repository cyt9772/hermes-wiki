// IPAddressDlg.h : header file
//

#if !defined(AFX_IPAddressDLG_H__9191DECA_5102_493C_B600_5FD300C2A3C9__INCLUDED_)
#define AFX_IPAddressDLG_H__9191DECA_5102_493C_B600_5FD300C2A3C9__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CIPAddressDlg dialog

class CIPAddressDlg : public CDialog
{
// Construction
public:
	CIPAddressDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CIPAddressDlg)
	enum { IDD = IDD_IPADDRESS_DIALOG };
	CIPAddressCtrl	m_ctrlIPAddress;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CIPAddressDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CIPAddressDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnConnect();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_IPAddressDLG_H__9191DECA_5102_493C_B600_5FD300C2A3C9__INCLUDED_)
