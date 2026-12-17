// FTPDlg.h : header file
//

#if !defined(AFX_FTPDLG_H__13FEE436_EB46_407C_BFA5_807C6D878530__INCLUDED_)
#define AFX_FTPDLG_H__13FEE436_EB46_407C_BFA5_807C6D878530__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CFTPDlg dialog

class CFTPDlg : public CDialog
{
// Construction
public:
	void UpdateRemoteListBox();
	void UpdateLocalListBox();
	CFTPDlg(CWnd* pParent = NULL);	// standard constructor
	CInternetSession m_Session;
	CFtpConnection *m_pConnection;
	CFtpFileFind *m_pFileFind;

// Dialog Data
	//{{AFX_DATA(CFTPDlg)
	enum { IDD = IDD_FTP_DIALOG };
	CListBox	m_ctrlRemoteFile;
	CListBox	m_ctrlLocalFile;
	CListBox	m_ctrlRemoteDir;
	CListBox	m_ctrlLocalDir;
	CString	m_strLocalDir;
	CString	m_strLocalDirText;
	CString	m_strRemoteDirText;
	CString	m_strRemoteDir;
	CString	m_strLocalFile;
	CString	m_strRemoteFile;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFTPDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CFTPDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnDblclkLocaldir();
	afx_msg void OnConnect();
	afx_msg void OnDblclkRemotedir();
	afx_msg void OnUpload();
	afx_msg void OnDownload();
	afx_msg void OnDestroy();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FTPDLG_H__13FEE436_EB46_407C_BFA5_807C6D878530__INCLUDED_)
