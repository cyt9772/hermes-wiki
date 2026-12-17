#if !defined(AFX_MAKECOMBO_H__A31ADBB4_FEE4_11D1_82C8_00A0242B2BB6__INCLUDED_)
#define AFX_MAKECOMBO_H__A31ADBB4_FEE4_11D1_82C8_00A0242B2BB6__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// MakeCombo.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMakeCombo dialog

class CMakeCombo : public CDialog
{
// Construction
public:
	int m_nCount;
	CStringArray m_strItemArray;
	CStringArray m_strStatusArray;
	CStringArray m_strValueArray;
	CMakeCombo(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CMakeCombo)
	enum { IDD = IDD_MAKE_COMBO };
	CString	m_strComboName;
	CString	m_strComboHeight;
	int		m_rdCombo;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMakeCombo)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CMakeCombo)
	afx_msg void OnAdd();
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAKECOMBO_H__A31ADBB4_FEE4_11D1_82C8_00A0242B2BB6__INCLUDED_)
