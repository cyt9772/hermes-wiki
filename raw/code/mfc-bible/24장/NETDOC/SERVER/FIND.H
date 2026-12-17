// DB 내용이 보여지는 뷰의 헤더 화일
#include <afxdb.h>
#include "FindSet.h"

//{{AFX_INCLUDES()
#include "disimage.h"
//}}AFX_INCLUDES

#if !defined(AFX_FIND_H__37BEED42_3D16_11D2_A8F8_00001C90C154__INCLUDED_)
#define AFX_FIND_H__37BEED42_3D16_11D2_A8F8_00001C90C154__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// Find.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CFind record view



class CFind : public CRecordView
{
protected:
	CFind();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CFind)

// Form Data
public:
	//{{AFX_DATA(CFind)
	enum { IDD = IDD_FIND };
	CFindSet* m_pSet;    // DB를 연결하기 위한 객체
	CString	m_pAddress;  // 주소가 보여지는 객체
	CString	m_pHand;     // 핸드폰이나 삐삐번호가 보여지는 객체
	CString	m_pID;       // 사용자 ID가 보여지는 객체
	CString	m_pIndate;   // 입사년월일이 보여지는 객체
	CString	m_pJumin;    // 주민등록번호가 보여지는 객체
	CString	m_pMemo;     // 기타 메모사항이 보여지는 객체
	CString	m_pName;     // 사용자 이름이 보여지는 객체
	CString	m_pPart;     // 사용자 부서가 보여지는 객체
	CString	m_pPass;     // 사용자 PassWord가 보여지는 객체
	CString	m_pPost;     // 우편번호가 보여지는 객체
	CString	m_pTel;      // 전화번호가 보여지는 객체
	CString	m_pSection;  // 직책이 보여지는 객체
	long	m_pTot;      // DB 레코드 수가 보여지는 객체
	//CDISImage	m_Image; // 사진 이미지가 보여지는 객체
	//}}AFX_DATA

// Attributes
public:

// Operations
public:
	CString m_PotoName;  // 사진 이미지 화일 이름을 갖는 객체
	
	void UpdateResource();  // DB 내용을 보여 주는 함수
	void UpdateDB();        // DB 내용을 갱신하는 함수
	CFindSet* GetRecordset();  // DB 내용을 가져오는 함수


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFind)
	public:
	virtual CRecordset* OnGetRecordset();  // DB 에서 레코드를 가져오는 함수
	virtual BOOL OnMove(UINT nIDMoveCommand);  // 레코드를 앞과 뒤로 이동시키는 함수
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual void OnInitialUpdate();
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CFind();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CFind)
	afx_msg void OnButtonAdd();    // 레코드 추가 버튼
	afx_msg void OnButtonDelete(); // 레코드 삭제 버튼
	afx_msg void OnButtonEdit();   // 레코드 수정 버튼
	afx_msg void OnButtonId();     // ID로 찾기 버튼
	afx_msg void OnButtonName();   // 이름으로 찾기 버튼
	afx_msg void OnButtonPart();   // 리스트로 보기 버튼
	afx_msg void OnReload();       // DB 내용을 다시 LOAD 하는 버튼
	afx_msg void OnPoto();         // 사진 이미지를 삽입하기 위한 버튼
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FIND_H__37BEED42_3D16_11D2_A8F8_00001C90C154__INCLUDED_)
