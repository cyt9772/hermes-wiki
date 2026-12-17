#if !defined(AFX_MAKERADIODLG_H__BB6DF86C_FEE4_11D1_B2A0_00609772EF04__INCLUDED_)
#define AFX_MAKERADIODLG_H__BB6DF86C_FEE4_11D1_B2A0_00609772EF04__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// MakeRadioDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMakeRadioDlg dialog

class CMakeRadioDlg : public CDialog
{
// Construction
public:
	CMakeRadioDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CMakeRadioDlg)
	enum { IDD = IDD_MakeRadio_Dlg };
	CString	m_strGName;
	int		m_rdRadio;
	CString	m_strRadioValue;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMakeRadioDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CMakeRadioDlg)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAKERADIODLG_H__BB6DF86C_FEE4_11D1_B2A0_00609772EF04__INCLUDED_)
