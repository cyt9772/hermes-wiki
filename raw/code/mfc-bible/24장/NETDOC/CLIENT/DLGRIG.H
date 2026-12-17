#if !defined(AFX_DLGRIG_H__833893C2_F86A_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_DLGRIG_H__833893C2_F86A_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// DlgRig.h : header file
// 접속자 현황 헤드
/////////////////////////////////////////////////////////////////////////////
// CDlgRig dialog

class CDlgRig : public CDialogBar
{
public:
	void ClearAll(); //소켓이 끊어 졌을때 수행하는 함수
	CListBox* pList; //접속자 현황 리스트 
	void Chat(CData* m_data);
	CDlgRig();   // standard constructor
// Dialog Data
	//{{AFX_DATA(CDlgRig)
	enum { IDD = CG_IDD_MDRBAR };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDlgRig)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL
// Implementation
protected:
	// Generated message map functions
	//{{AFX_MSG(CDlgRig)
		// NOTE: the ClassWizard will add member functions here
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DLGRIG_H__833893C2_F86A_11D1_91A2_0060979C1F28__INCLUDED_)
