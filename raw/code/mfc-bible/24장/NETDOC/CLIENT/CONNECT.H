#if !defined(AFX_CONNECT_H__834714E6_F608_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_CONNECT_H__834714E6_F608_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// Connect.h : header file
// 접속 다이얼로그 박스
/////////////////////////////////////////////////////////////////////////////
// CConnect dialog

class CConnect : public CDialog
{
// Construction
public:
	CConnect(CWnd* pParent = NULL);   // standard constructor
// Dialog Data
	//{{AFX_DATA(CConnect)
	enum { IDD = IDD_CONNECT1 };
	CString	m_id; // 사용자 ID
	CString	m_name; // 사용자 이름
	CString	m_pass; // 사용자 암호
	//}}AFX_DATA
	CString m_strAddress; // 서버의 IP 주소
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CConnect)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL
// Implementation
protected:
	// Generated message map functions
	//{{AFX_MSG(CConnect)
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CONNECT_H__834714E6_F608_11D1_91A2_0060979C1F28__INCLUDED_)
