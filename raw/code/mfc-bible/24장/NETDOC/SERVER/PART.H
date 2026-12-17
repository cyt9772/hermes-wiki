// 부서별 리스트를 보기 위한 다이얼로그 헤더 화일
#if !defined(AFX_PART_H__682DCAA5_465D_11D2_8BFE_0020AFE682A3__INCLUDED_)
#define AFX_PART_H__682DCAA5_465D_11D2_8BFE_0020AFE682A3__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// Part.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CPart dialog

class CPart : public CDialog
{
// Construction
public:
	CPart(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CPart)
	enum { IDD = IDD_PART_LIST };
	CString	m_Part;  // 부서별 리스트를 보이기 위한 객체
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPart)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CPart)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PART_H__682DCAA5_465D_11D2_8BFE_0020AFE682A3__INCLUDED_)
