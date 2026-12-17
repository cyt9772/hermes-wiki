#if !defined(AFX_HYPERLINKDLG_H__BD4F0DF5_FE67_11D1_8B5C_00609772E731__INCLUDED_)
#define AFX_HYPERLINKDLG_H__BD4F0DF5_FE67_11D1_8B5C_00609772E731__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// HyperLinkDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CHyperLinkDlg dialog

class CHyperLinkDlg : public CDialog
{
// Construction
public:
	CHyperLinkDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CHyperLinkDlg)
	enum { IDD = IDD_HYPERLINK };
	CString	m_strFrame;
	CString	m_strUrl;
	CString	m_strHyperLink;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CHyperLinkDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CHyperLinkDlg)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_HYPERLINKDLG_H__BD4F0DF5_FE67_11D1_8B5C_00609772E731__INCLUDED_)
