#if !defined(AFX_CONECTDLG_H__B8B261B5_46D2_11D2_B23E_0020AFE682A2__INCLUDED_)
#define AFX_CONECTDLG_H__B8B261B5_46D2_11D2_B23E_0020AFE682A2__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// ConectDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CConectDlg dialog

class CConectDlg : public CDialog
{
// Construction
public:
	CConectDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CConectDlg)
	enum { IDD = IDD_CONNECT };
	CString	m_Pass;
	CString	m_ID;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CConectDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CConectDlg)
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CONECTDLG_H__B8B261B5_46D2_11D2_B23E_0020AFE682A2__INCLUDED_)
