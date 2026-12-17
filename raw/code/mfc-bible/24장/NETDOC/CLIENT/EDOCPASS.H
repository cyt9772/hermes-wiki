#if !defined(AFX_EDOCPASS_H__049171C1_FEED_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_EDOCPASS_H__049171C1_FEED_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// EdocPass.h : header file
// 전자 결재 싸인 다이얼로그 헤드
/////////////////////////////////////////////////////////////////////////////
// CEdocPass dialog

class CEdocPass : public CDialog
{
public:
	CEdocPass(CWnd* pParent = NULL);   // standard constructor
// Dialog Data
	//{{AFX_DATA(CEdocPass)
	enum { IDD = IDD_PASS };
	CString	m_EdocPass1;
	CString	m_EdocPass2;
	//}}AFX_DATA
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CEdocPass)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL
// Implementation
protected:
	// Generated message map functions
	//{{AFX_MSG(CEdocPass)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_EDOCPASS_H__049171C1_FEED_11D1_91A2_0060979C1F28__INCLUDED_)
