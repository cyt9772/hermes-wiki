#if !defined(AFX_EDOCFRAME_H__10ACDB03_F544_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_EDOCFRAME_H__10ACDB03_F544_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// EDocFrame.h : header file
// 전자 결재 문서 프레임 헤드
/////////////////////////////////////////////////////////////////////////////
// CEDocFrame frame

class CEDocFrame : public CMDIChildWnd
{
	DECLARE_DYNCREATE(CEDocFrame)
protected:
	CEDocFrame();           // protected constructor used by dynamic creation
public:
public:
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CEDocFrame)
	//}}AFX_VIRTUAL
// Implementation
protected:
	virtual ~CEDocFrame();
// Generated message map functions
	//{{AFX_MSG(CEDocFrame)
	afx_msg void OnClose();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_EDOCFRAME_H__10ACDB03_F544_11D1_91A2_0060979C1F28__INCLUDED_)
