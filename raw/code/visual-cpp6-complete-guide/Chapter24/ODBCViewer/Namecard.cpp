// Namecard.cpp : implementation file
//

#include "stdafx.h"
#include "ODBCViewer.h"
#include "Namecard.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CNamecard

IMPLEMENT_DYNAMIC(CNamecard, CRecordset)

CNamecard::CNamecard(CDatabase* pdb)
	: CRecordset(pdb)
{
	//{{AFX_FIELD_INIT(CNamecard)
	m_strName = _T("");
	m_strPhone = _T("");
	m_strAddress = _T("");
	m_bSex = FALSE;
	m_nFields = 5;
	//}}AFX_FIELD_INIT
	m_nDefaultType = snapshot;
}


CString CNamecard::GetDefaultConnect()
{
	return _T("ODBC;DSN=Namecard");
}

CString CNamecard::GetDefaultSQL()
{
	return _T("[Namecard]");
}

void CNamecard::DoFieldExchange(CFieldExchange* pFX)
{
	//{{AFX_FIELD_MAP(CNamecard)
	pFX->SetFieldType(CFieldExchange::outputColumn);
	RFX_Text(pFX, _T("[strName]"), m_strName);
	RFX_Text(pFX, _T("[strPhone]"), m_strPhone);
	RFX_Text(pFX, _T("[strAddress]"), m_strAddress);
	RFX_Bool(pFX, _T("[bSex]"), m_bSex);
	RFX_Date(pFX, _T("[dateBirth]"), m_dateBirth);
	//}}AFX_FIELD_MAP
}

/////////////////////////////////////////////////////////////////////////////
// CNamecard diagnostics

#ifdef _DEBUG
void CNamecard::AssertValid() const
{
	CRecordset::AssertValid();
}

void CNamecard::Dump(CDumpContext& dc) const
{
	CRecordset::Dump(dc);
}
#endif //_DEBUG
