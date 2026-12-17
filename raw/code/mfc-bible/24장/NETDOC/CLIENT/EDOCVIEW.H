#if !defined(AFX_EDOCVIEW_H__10ACDB01_F544_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_EDOCVIEW_H__10ACDB01_F544_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// EDocView.h : header file
// 전자 결재 뷰 헤드
/////////////////////////////////////////////////////////////////////////////
// CEDocView form view

#ifndef __AFXEXT_H__
#include <afxext.h>
#endif

class CEDocView : public CFormView
{
protected:
	CEDocView();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CEDocView)
public:
	//{{AFX_DATA(CEDocView)
	enum { IDD = IDD_EDOCVIEW };
	CStatic	m_CBU3; // 싸인 개체
	CStatic	m_CBU2;
	CStatic	m_CBU1;
	CStatic	m_CBU;
	CString	m_Edata1; // 전자 결재 내용 개체
	CString	m_Edata2;
	CString	m_Edata3;
	CString	m_Edata4;
	CString	m_Edata5;
	CString	m_Edata6;
	CString	m_Edata7;
	CString	m_Edata8;
	CString	m_Edata9;
	//}}AFX_DATA
// Attributes
public:
public:
	void ETextSign(CData* m_data); // 싸인 출력 함수
	CBitmap m_BU3;
	CBitmap m_BU2;
	CBitmap m_BU1;
	CBitmap m_BU;
	void ETextView(CData* m_data); // 전자 문서 내용 함수
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CEDocView)
	public:
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual void OnActivateView(BOOL bActivate, CView* pActivateView, CView* pDeactiveView);
	//}}AFX_VIRTUAL
// Implementation
protected:
	virtual ~CEDocView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif
	// Generated message map functions
	//{{AFX_MSG(CEDocView)
	afx_msg void OnPass1(); // 싸인 부분.
	afx_msg void OnPass2();
	afx_msg void OnPass3();
	afx_msg void OnPass4();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_EDOCVIEW_H__10ACDB01_F544_11D1_91A2_0060979C1F28__INCLUDED_)
