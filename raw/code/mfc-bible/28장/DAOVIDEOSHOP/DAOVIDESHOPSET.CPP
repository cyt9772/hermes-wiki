// DaoVideShopSet.cpp : implementation of the CDaoVideShopSet class
//

#include "stdafx.h"
#include "DaoVideShop.h"
#include "DaoVideShopSet.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDaoVideShopSet implementation

IMPLEMENT_DYNAMIC(CDaoVideShopSet, CDaoRecordset)

CDaoVideShopSet::CDaoVideShopSet(CDaoDatabase* pdb)
	: CDaoRecordset(pdb)
{
	//{{AFX_FIELD_INIT(CDaoVideShopSet)
	m_CUSTOM_CD = 0;
	m_NAME = _T("");
	m_TEL = _T("");
	m_ADDRESS = _T("");
	m_nFields = 4;
	//}}AFX_FIELD_INIT
	m_nDefaultType = dbOpenDynaset;
}

CString CDaoVideShopSet::GetDefaultDBName()
{
	return _T("c:\\Vcpp32\\db\\video.mdb");
}


CString CDaoVideShopSet::GetDefaultSQL()
{
	return _T("[Customer]");
}

void CDaoVideShopSet::DoFieldExchange(CDaoFieldExchange* pFX)
{
	//{{AFX_FIELD_MAP(CDaoVideShopSet)
	pFX->SetFieldType(CDaoFieldExchange::outputColumn);
	DFX_Long(pFX, _T("[CUSTOM_CD]"), m_CUSTOM_CD);
	DFX_Text(pFX, _T("[NAME]"), m_NAME);
	DFX_Text(pFX, _T("[TEL]"), m_TEL);
	DFX_Text(pFX, _T("[ADDRESS]"), m_ADDRESS);
	//}}AFX_FIELD_MAP
}

/////////////////////////////////////////////////////////////////////////////
// CDaoVideShopSet diagnostics

#ifdef _DEBUG
void CDaoVideShopSet::AssertValid() const
{
	CDaoRecordset::AssertValid();
}

void CDaoVideShopSet::Dump(CDumpContext& dc) const
{
	CDaoRecordset::Dump(dc);
}
#endif //_DEBUG
