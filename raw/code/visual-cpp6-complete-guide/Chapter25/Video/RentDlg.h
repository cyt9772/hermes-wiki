#if !defined(AFX_RENTDLG_H__FC8ED9B4_260D_4E3D_9E7A_891413B61FCE__INCLUDED_)
#define AFX_RENTDLG_H__FC8ED9B4_260D_4E3D_9E7A_891413B61FCE__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// RentDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CRentDlg dialog

class CRentDlg : public CDialog
{
// Construction
public:
	CRentDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CRentDlg)
	enum { IDD = IDD_RENT };
	long	m_nTapeID;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CRentDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CRentDlg)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_RENTDLG_H__FC8ED9B4_260D_4E3D_9E7A_891413B61FCE__INCLUDED_)
