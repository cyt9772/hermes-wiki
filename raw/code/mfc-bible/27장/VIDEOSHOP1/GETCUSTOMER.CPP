// GetCustomer.cpp : implementation file
//

#include "stdafx.h"
#include "VideoShop1.h"
#include "GetCustomer.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGetCustomer

IMPLEMENT_DYNAMIC(CGetCustomer, CRecordset)

CGetCustomer::CGetCustomer(CDatabase* pdb)
	: CRecordset(pdb)
{
	//{{AFX_FIELD_INIT(CGetCustomer)
	m_CUSTOM_CD = 0;
	m_NAME = _T("");
	m_TEL = _T("");
	m_ADDRESS = _T("");
	m_nFields = 4;
	//}}AFX_FIELD_INIT
	m_nDefaultType = dynaset;
}


CString CGetCustomer::GetDefaultConnect()
{
	return _T("ODBC;DSN=Video Shop Administration");
}

CString CGetCustomer::GetDefaultSQL()
{
	return _T("[Customer]");
}

void CGetCustomer::DoFieldExchange(CFieldExchange* pFX)
{
	//{{AFX_FIELD_MAP(CGetCustomer)
	pFX->SetFieldType(CFieldExchange::outputColumn);
	RFX_Long(pFX, _T("[CUSTOM_CD]"), m_CUSTOM_CD);
	RFX_Text(pFX, _T("[NAME]"), m_NAME);
	RFX_Text(pFX, _T("[TEL]"), m_TEL);
	RFX_Text(pFX, _T("[ADDRESS]"), m_ADDRESS);
	//}}AFX_FIELD_MAP
}

/////////////////////////////////////////////////////////////////////////////
// CGetCustomer diagnostics

#ifdef _DEBUG
void CGetCustomer::AssertValid() const
{
	CRecordset::AssertValid();
}

void CGetCustomer::Dump(CDumpContext& dc) const
{
	CRecordset::Dump(dc);
}
#endif //_DEBUG
