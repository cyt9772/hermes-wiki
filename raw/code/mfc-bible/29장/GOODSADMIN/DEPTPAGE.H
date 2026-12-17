#if !defined(AFX_DEPTPAGE_H__BBCCE281_5225_11D2_941F_006097DCA739__INCLUDED_)
#define AFX_DEPTPAGE_H__BBCCE281_5225_11D2_941F_006097DCA739__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// DeptPage.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CDeptPage dialog

class CDeptPage : public CPropertyPage
{
	DECLARE_DYNCREATE(CDeptPage)

// Construction
public:
	CDeptPage();
	~CDeptPage();

// Dialog Data
	//{{AFX_DATA(CDeptPage)
	enum { IDD = IDD_DEPT_DLG };
	CString	m_strDeptOwner;
	CString	m_strDeptName;
	CString	m_strDeptTel;
	CString	m_strDeptNo;
	//}}AFX_DATA


// Overrides
	// ClassWizard generate virtual function overrides
	//{{AFX_VIRTUAL(CDeptPage)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	// Generated message map functions
	//{{AFX_MSG(CDeptPage)
	virtual void OnOK();
	afx_msg void OnDeptInsertBtn();
	afx_msg void OnDeptEditBtn();
	afx_msg void OnDeptDeleteBtn();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()

};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DEPTPAGE_H__BBCCE281_5225_11D2_941F_006097DCA739__INCLUDED_)
