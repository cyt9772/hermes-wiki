// 직책별 리스트 보이기 위한 다이얼로그 헤더 화일
#if !defined(AFX_SECTION_H__682DCAA4_465D_11D2_8BFE_0020AFE682A3__INCLUDED_)
#define AFX_SECTION_H__682DCAA4_465D_11D2_8BFE_0020AFE682A3__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// Section.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CSection dialog

class CSection : public CDialog
{
// Construction
public:
	CSection(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CSection)
	enum { IDD = IDD_SECTION_LIST };
	CString	m_Section;  // 직책별 리스트를 보이기 위한 객체
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSection)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CSection)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SECTION_H__682DCAA4_465D_11D2_8BFE_0020AFE682A3__INCLUDED_)
