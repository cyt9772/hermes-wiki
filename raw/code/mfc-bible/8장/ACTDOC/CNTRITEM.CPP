// CntrItem.cpp : implementation of the CActCntrItem class
//

#include "stdafx.h"
#include "Act.h"

#include "ActDoc.h"
#include "ActView.h"
#include "CntrItem.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CActCntrItem implementation

IMPLEMENT_SERIAL(CActCntrItem, CRichEditCntrItem, 0)

CActCntrItem::CActCntrItem(REOBJECT* preo, CActDoc* pContainer)
	: CRichEditCntrItem(preo, pContainer)
{
	// TODO: add one-time construction code here
	
}

CActCntrItem::~CActCntrItem()
{
	// TODO: add cleanup code here
	
}

/////////////////////////////////////////////////////////////////////////////
// CActCntrItem diagnostics

#ifdef _DEBUG
void CActCntrItem::AssertValid() const
{
	CRichEditCntrItem::AssertValid();
}

void CActCntrItem::Dump(CDumpContext& dc) const
{
	CRichEditCntrItem::Dump(dc);
}
#endif

/////////////////////////////////////////////////////////////////////////////
