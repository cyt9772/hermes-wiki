#if !defined(AFX_DLGBUT_H__833893C1_F86A_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_DLGBUT_H__833893C1_F86A_11D1_91A2_0060979C1F28__INCLUDED_
#include "dlgBut.h"
#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// DlgBut.h : header file
// 채팅 다이얼로그 헤드
/////////////////////////////////////////////////////////////////////////////
// CDlgBut dialog

class CDlgBut : public CDialogBar
{
public:
	CListBox* pList; // 채팅 내용 출력 부분.
	void Chat(CData* m_data);
	CDlgBut();   // standard constructor
// Dialog Data
	//{{AFX_DATA(CDlgBut)
	enum { IDD = CG_IDD_MDBBAR };
	//}}AFX_DATA
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDlgBut)
	public:
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL
// Implementation
protected:
	// Generated message map functions
	//{{AFX_MSG(CDlgBut)
	afx_msg void OnSend();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DLGBUT_H__833893C1_F86A_11D1_91A2_0060979C1F28__INCLUDED_)
