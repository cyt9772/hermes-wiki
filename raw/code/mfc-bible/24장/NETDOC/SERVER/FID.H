// DB에서 ID를 가지고 찾는 다이얼로그 헤더 화일
#if !defined(AFX_FID_H__13A26246_3D9B_11D2_A8F8_00001C90C154__INCLUDED_)
#define AFX_FID_H__13A26246_3D9B_11D2_A8F8_00001C90C154__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// FId.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CFId dialog

class CFId : public CDialog
{
// Construction
public:
	CFId(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CFId)
	enum { IDD = IDD_FIND_ID };
	CString	m_pFindID;  // ID를 받기 위한 객체
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFId)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CFId)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FID_H__13A26246_3D9B_11D2_A8F8_00001C90C154__INCLUDED_)
