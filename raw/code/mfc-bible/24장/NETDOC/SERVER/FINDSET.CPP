// FindSet.cpp : implementation file
//

#include "stdafx.h"
#include "Server.h"
#include "FindSet.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CFindSet

IMPLEMENT_DYNAMIC(CFindSet, CRecordset)

CFindSet::CFindSet(CDatabase* pdb)
	: CRecordset(pdb)
{
	//{{AFX_FIELD_INIT(CFindSet)
	m_DB_Pass = _T("");   // DB 내용이 보여지는 객체 초기화 부분
	m_DB_Poto = _T("");
	m_DB_Name = _T("");
	m_DB_Jnumber = _T("");
	m_DB_Part = _T("");
	m_DB_Section = _T("");
	m_DB_Indate = _T("");
	m_DB_Post = _T("");
	m_DB_Address = _T("");
	m_DB_Tel = _T("");
	m_DB_Hand = _T("");
	m_DB_Memo = _T("");
	m_DB_ID = _T("");
	m_nFields = 13;
	//}}AFX_FIELD_INIT
	m_nDefaultType = snapshot;
}


CString CFindSet::GetDefaultConnect()
{   // DB 파일를 찾아 오는 부분
	return _T("ODBC;DSN=DB");
}

CString CFindSet::GetDefaultSQL()
{   // SQL를 사용하기 위한 부분
	return _T("[DB]");
}

void CFindSet::DoFieldExchange(CFieldExchange* pFX)
{
	//{{AFX_FIELD_MAP(CFindSet)
	pFX->SetFieldType(CFieldExchange::outputColumn);
	RFX_Text(pFX, _T("[DB_Pass]"), m_DB_Pass);
	RFX_Text(pFX, _T("[DB_Poto]"), m_DB_Poto);
	RFX_Text(pFX, _T("[DB_Name]"), m_DB_Name);
	RFX_Text(pFX, _T("[DB_Jnumber]"), m_DB_Jnumber);
	RFX_Text(pFX, _T("[DB_Part]"), m_DB_Part);
	RFX_Text(pFX, _T("[DB_Section]"), m_DB_Section);
	RFX_Text(pFX, _T("[DB_Indate]"), m_DB_Indate);
	RFX_Text(pFX, _T("[DB_Post]"), m_DB_Post);
	RFX_Text(pFX, _T("[DB_Address]"), m_DB_Address);
	RFX_Text(pFX, _T("[DB_Tel]"), m_DB_Tel);
	RFX_Text(pFX, _T("[DB_Hand]"), m_DB_Hand);
	RFX_Text(pFX, _T("[DB_Memo]"), m_DB_Memo);
	RFX_Text(pFX, _T("[DB_ID]"), m_DB_ID);
	//}}AFX_FIELD_MAP
}

/////////////////////////////////////////////////////////////////////////////
// CFindSet diagnostics

#ifdef _DEBUG
void CFindSet::AssertValid() const
{
	CRecordset::AssertValid();
}

void CFindSet::Dump(CDumpContext& dc) const
{
	CRecordset::Dump(dc);
}
#endif //_DEBUG
