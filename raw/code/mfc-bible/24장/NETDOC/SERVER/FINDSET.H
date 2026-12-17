#if !defined(AFX_FINDSET_H__37BEED41_3D16_11D2_A8F8_00001C90C154__INCLUDED_)
#define AFX_FINDSET_H__37BEED41_3D16_11D2_A8F8_00001C90C154__INCLUDED_
#include <afxdb.h>
#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// FindSet.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CFindSet recordset

class CFindSet : public CRecordset
{
public:
	CFindSet(CDatabase* pDatabase = NULL);
	DECLARE_DYNAMIC(CFindSet)

// Field/Param Data
	//{{AFX_FIELD(CFindSet, CRecordset)
	CString	m_DB_Pass;    // DB 에서 PassWord를 읽어오는 객체
	CString	m_DB_Poto;    // DB 에서 사진 이미지를 읽어오는 객체
	CString	m_DB_Name;    // DB 에서 이름를 읽어오는 객체
	CString	m_DB_Jnumber; // DB 에서 주민등록번호를 읽어오는 객체
	CString	m_DB_Part;    // DB 에서 부서를 읽어오는 객체
	CString	m_DB_Section; // DB 에서 직책를 읽어오는 객체
	CString	m_DB_Indate;  // DB 에서 입사년월일를 읽어오는 객체
	CString	m_DB_Post;    // DB 에서 우편번호를 읽어오는 객체
	CString	m_DB_Address; // DB 에서 주소를 읽어오는 객체
	CString	m_DB_Tel;     // DB 에서 전화번호를 읽어오는 객체
	CString	m_DB_Hand;    // DB 에서 핸드폰이나 삐삐번호를 읽어오는 객체
	CString	m_DB_Memo;    // DB 에서 기타 메모내용를 읽어오는 객체
	CString	m_DB_ID;      // DB 에서 ID를 읽어오는 객체
	//}}AFX_FIELD


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFindSet)
	public:
	virtual CString GetDefaultConnect();    // Default connection string
	virtual CString GetDefaultSQL();    // Default SQL for Recordset
	virtual void DoFieldExchange(CFieldExchange* pFX);  // RFX support
	//}}AFX_VIRTUAL

// Implementation
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FINDSET_H__37BEED41_3D16_11D2_A8F8_00001C90C154__INCLUDED_)
