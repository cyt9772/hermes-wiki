// NamecardSet.cpp : implementation of the CNamecardSet class
//

#include "stdafx.h"
#include "Namecard.h"
#include "NamecardSet.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CNamecardSet implementation

IMPLEMENT_DYNAMIC(CNamecardSet, CRecordset)

CNamecardSet::CNamecardSet(CDatabase* pdb)
	: CRecordset(pdb)
{
	//{{AFX_FIELD_INIT(CNamecardSet)
	m_strName = _T("");
	m_strPhone = _T("");
	m_strAddress = _T("");
	m_bSex = FALSE;
	m_dateBirth = 0;
	m_nFields = 5;
	//}}AFX_FIELD_INIT
	m_nDefaultType = snapshot;
}

CString CNamecardSet::GetDefaultConnect()
{
	return _T("ODBC;DSN=Namecard");
}

CString CNamecardSet::GetDefaultSQL()
{
	return _T("[Namecard]");
}

void CNamecardSet::DoFieldExchange(CFieldExchange* pFX)
{
	//{{AFX_FIELD_MAP(CNamecardSet)
	pFX->SetFieldType(CFieldExchange::outputColumn);
	RFX_Text(pFX, _T("[strName]"), m_strName);
	RFX_Text(pFX, _T("[strPhone]"), m_strPhone);
	RFX_Text(pFX, _T("[strAddress]"), m_strAddress);
	RFX_Bool(pFX, _T("[bSex]"), m_bSex);
	RFX_Date(pFX, _T("[dateBirth]"), m_dateBirth);
	//}}AFX_FIELD_MAP
}

/////////////////////////////////////////////////////////////////////////////
// CNamecardSet diagnostics

#ifdef _DEBUG
void CNamecardSet::AssertValid() const
{
	CRecordset::AssertValid();
}

void CNamecardSet::Dump(CDumpContext& dc) const
{
	CRecordset::Dump(dc);
}
#endif //_DEBUG
