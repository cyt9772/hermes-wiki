// 이름으로 찾기 다이얼로그 헤더 화일
#if !defined(AFX_FNAME_H__13A26245_3D9B_11D2_A8F8_00001C90C154__INCLUDED_)
#define AFX_FNAME_H__13A26245_3D9B_11D2_A8F8_00001C90C154__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// FName.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CFName dialog

class CFName : public CDialog
{
// Construction
public:
	CFName(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CFName)
	enum { IDD = IDD_FIND_NAME };
	CString	m_pFindname;    // 이름으로 찾기 위한 객체
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFName)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CFName)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FNAME_H__13A26245_3D9B_11D2_A8F8_00001C90C154__INCLUDED_)
