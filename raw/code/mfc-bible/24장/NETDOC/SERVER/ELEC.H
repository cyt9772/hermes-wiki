// 전자결재판 뷰 헤더 화일
#if !defined(AFX_ELEC_H__C203C6C5_4314_11D2_A8F8_00001C90C154__INCLUDED_)
#define AFX_ELEC_H__C203C6C5_4314_11D2_A8F8_00001C90C154__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// Elec.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CElec form view

//#ifndef __AFXEXT_H__
//#include <afxext.h>
//#endif

class CElec : public CFormView
{
protected:
	CElec();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CElec)

// Form Data
public:
	//{{AFX_DATA(CElec)
	enum { IDD = IDD_ELE };
	CStatic	m_Pic4; // 전자결재판의 이미지 객체
	CStatic	m_Pic3; // 전자결재판의 이미지 객체
	CStatic	m_Pic2; // 전자결재판의 이미지 객체
	CStatic	m_Pic1; // 전자결재판의 이미지 객체
	CString	m_DATA1;  // 전자결재판의 Edit 객체 
	CString	m_DATA2;  // 전자결재판의 Edit 객체 
	CString	m_DATA3;  // 전자결재판의 Edit 객체 
	CString	m_DATA4;  // 전자결재판의 Edit 객체 
	CString	m_DATA5;  // 전자결재판의 Edit 객체 
	CString	m_DATA6;  // 전자결재판의 Edit 객체 
	CString	m_DATA7;  // 전자결재판의 Edit 객체 
	CString	m_DATA8;  // 전자결재판의 Edit 객체 
	CString	m_DATA9;  // 전자결재판의 Edit 객체 
	//}}AFX_DATA

// Attributes
public:

// Operations
public:
	CBitmap m_Bit4;  // 비트맵 화일을 갖는 객체
	CBitmap m_Bit3;  // 비트맵 화일을 갖는 객체
	CBitmap m_Bit2;  // 비트맵 화일을 갖는 객체
	CBitmap m_Bit1;  // 비트맵 화일을 갖는 객체
	void Sign(CData* m_data);  // 결재란에 비트맵 화일을 보여주는 함수
	void View(CData* m_data);  // 전자결재판의 데이타를 보여주는 함수

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CElec)
	public:
	virtual void OnInitialUpdate();
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CElec();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CElec)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ELEC_H__C203C6C5_4314_11D2_A8F8_00001C90C154__INCLUDED_)
