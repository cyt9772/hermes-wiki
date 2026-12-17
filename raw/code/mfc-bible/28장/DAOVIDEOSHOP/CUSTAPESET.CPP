// CusTapeSet.cpp : implementation file
//

#include "stdafx.h"
#include "DaoVideShop.h"
#include "CusTapeSet.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCusTapeSet

IMPLEMENT_DYNAMIC(CCusTapeSet, CDaoRecordset)

CCusTapeSet::CCusTapeSet(CDaoDatabase* pdb)
	: CDaoRecordset(pdb)
{
	//{{AFX_FIELD_INIT(CCusTapeSet)
	m_TAPE_CD = 0;
	m_CUSTOM_CD = 0;
	m_ISREC = FALSE;
	m_nFields = 5;
	//}}AFX_FIELD_INIT
	m_nDefaultType = dbOpenDynaset;
}


CString CCusTapeSet::GetDefaultDBName()
{
	return _T("D:\\Books\\MDB\\video.mdb");
}

CString CCusTapeSet::GetDefaultSQL()
{
	return _T("[Custom_Tape]");
}

void CCusTapeSet::DoFieldExchange(CDaoFieldExchange* pFX)
{
	//{{AFX_FIELD_MAP(CCusTapeSet)
	pFX->SetFieldType(CDaoFieldExchange::outputColumn);
	DFX_Long(pFX, _T("[TAPE_CD]"), m_TAPE_CD);
	DFX_Long(pFX, _T("[CUSTOM_CD]"), m_CUSTOM_CD);
	DFX_DateTime(pFX, _T("[RENT_DAY]"), m_RENT_DAY);
	DFX_DateTime(pFX, _T("[REC_DAY]"), m_REC_DAY);
	DFX_Bool(pFX, _T("[ISREC]"), m_ISREC);
	//}}AFX_FIELD_MAP
}

/////////////////////////////////////////////////////////////////////////////
// CCusTapeSet diagnostics

#ifdef _DEBUG
void CCusTapeSet::AssertValid() const
{
	CDaoRecordset::AssertValid();
}

void CCusTapeSet::Dump(CDumpContext& dc) const
{
	CDaoRecordset::Dump(dc);
}
#endif //_DEBUG
