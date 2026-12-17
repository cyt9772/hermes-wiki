#if !defined(AFX_RADIODLG_H__83244701_FFA2_400A_9111_866C642ED497__INCLUDED_)
#define AFX_RADIODLG_H__83244701_FFA2_400A_9111_866C642ED497__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// RadioDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CRadioDlg dialog

class CRadioDlg : public CDialog
{
// Construction
public:
	CRadioDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CRadioDlg)
	enum { IDD = IDD_RADIOBUTTON };
	int		m_nPayment;
	int		m_nDelivery;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CRadioDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CRadioDlg)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_RADIODLG_H__83244701_FFA2_400A_9111_866C642ED497__INCLUDED_)
