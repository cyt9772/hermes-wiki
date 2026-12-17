// 서버 관리자 다이얼로그 헤더 화일
#if !defined(AFX_CONN_H__40735319_3D0B_11D2_8BFE_0020AFE682A3__INCLUDED_)
#define AFX_CONN_H__40735319_3D0B_11D2_8BFE_0020AFE682A3__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// CONN.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CCONN dialog

class CCONN : public CDialog
{
// Construction
public:
	CCONN(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CCONN)
	enum { IDD = IDD_CONNECT };
	CString	m_de1;     // 서버 관리자 접속 다이얼로그의 객체(EditBox 객체)
	CString	m_de2;     // 서버 관리자 접속 다이얼로그의 객체(EditBox 객체)
	CString	m_de3;     // 서버 관리자 접속 다이얼로그의 객체(EditBox 객체)
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCONN)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CCONN)
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CONN_H__40735319_3D0B_11D2_8BFE_0020AFE682A3__INCLUDED_)
