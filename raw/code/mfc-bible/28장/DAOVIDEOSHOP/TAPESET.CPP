// TapeSet.cpp : implementation file
//

#include "stdafx.h"
#include "DaoVideShop.h"
#include "TapeSet.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTapeSet

IMPLEMENT_DYNAMIC(CTapeSet, CDaoRecordset)

CTapeSet::CTapeSet(CDaoDatabase* pdb)
	: CDaoRecordset(pdb)
{
	//{{AFX_FIELD_INIT(CTapeSet)
	m_TAPE_CD = 0;
	m_TITLE = _T("");
	m_DIRECTOR = _T("");
	m_ACTOR = _T("");
	m_MONEY = 0;
	m_nFields = 6;
	//}}AFX_FIELD_INIT
	m_nDefaultType = dbOpenDynaset;
}


CString CTapeSet::GetDefaultDBName()
{
	return _T("D:\\Books\\MDB\\video.mdb");
}

CString CTapeSet::GetDefaultSQL()
{
	return _T("[Tape]");
}

void CTapeSet::DoFieldExchange(CDaoFieldExchange* pFX)
{
	//{{AFX_FIELD_MAP(CTapeSet)
	pFX->SetFieldType(CDaoFieldExchange::outputColumn);
	DFX_Long(pFX, _T("[TAPE_CD]"), m_TAPE_CD);
	DFX_Text(pFX, _T("[TITLE]"), m_TITLE);
	DFX_DateTime(pFX, _T("[INDAY]"), m_INDAY);
	DFX_Text(pFX, _T("[DIRECTOR]"), m_DIRECTOR);
	DFX_Text(pFX, _T("[ACTOR]"), m_ACTOR);
	DFX_Long(pFX, _T("[MONEY]"), m_MONEY);
	//}}AFX_FIELD_MAP
}

/////////////////////////////////////////////////////////////////////////////
// CTapeSet diagnostics

#ifdef _DEBUG
void CTapeSet::AssertValid() const
{
	CDaoRecordset::AssertValid();
}

void CTapeSet::Dump(CDumpContext& dc) const
{
	CDaoRecordset::Dump(dc);
}
#endif //_DEBUG
