// GoSet.cpp : implementation file
//

#include "stdafx.h"
#include "GoStopServer.h"
#include "GoSet.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGoSet

IMPLEMENT_DYNAMIC(CGoSet, CRecordset)

CGoSet::CGoSet(CDatabase* pdb)
	: CRecordset(pdb)
{
	//{{AFX_FIELD_INIT(CGoSet)
	m_ID = _T("");
	m_PASSWORD = _T("");
	m_NAME = _T("");
	m_SCORE = 0;
	m_JOINING = 0;
	m_nFields = 5;
	//}}AFX_FIELD_INIT
	m_nDefaultType = dynaset;
}


CString CGoSet::GetDefaultConnect()
{
	return _T("ODBC;DSN=dsnGoStop;UID=sa;PWD=""");
}

CString CGoSet::GetDefaultSQL()
{
	return _T("[dbo].[MemberTB]");
}

void CGoSet::DoFieldExchange(CFieldExchange* pFX)
{
	//{{AFX_FIELD_MAP(CGoSet)
	pFX->SetFieldType(CFieldExchange::outputColumn);
	RFX_Text(pFX, _T("[ID]"), m_ID);
	RFX_Text(pFX, _T("[PASSWORD]"), m_PASSWORD);
	RFX_Text(pFX, _T("[NAME]"), m_NAME);
	RFX_Long(pFX, _T("[SCORE]"), m_SCORE);
	RFX_Long(pFX, _T("[JOINING]"), m_JOINING);
	//}}AFX_FIELD_MAP
}

/////////////////////////////////////////////////////////////////////////////
// CGoSet diagnostics

#ifdef _DEBUG
void CGoSet::AssertValid() const
{
	CRecordset::AssertValid();
}

void CGoSet::Dump(CDumpContext& dc) const
{
	CRecordset::Dump(dc);
}
#endif //_DEBUG
