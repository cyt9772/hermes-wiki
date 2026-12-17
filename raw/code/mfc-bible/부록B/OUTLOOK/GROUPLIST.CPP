// GroupList.cpp: implementation of the CGroup class.
//
//////////////////////////////////////////////////////////////////////

#include "stdafx.h"
#include "Out.h"
#include "GroupList.h"

#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[]=__FILE__;
#define new DEBUG_NEW
#endif

//////////////////////////////////////////////////////////////////////
// CGroup Class
//////////////////////////////////////////////////////////////////////

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////

CGroup::CGroup(LPCTSTR lpszTitle)
{
	m_strTitle = lpszTitle;
}

CGroup::~CGroup()
{
	while(!m_ItemList.IsEmpty())
		delete m_ItemList.RemoveHead();
}

void CGroup::AddItem(CItem * pItem)
{
	ASSERT(pItem != NULL);

	m_ItemList.AddTail(pItem);
}


CString CGroup::GetTitleName()
{
	return m_strTitle;
}

void CGroup::SetTitleName(LPCTSTR lpszTitle)
{
	m_strTitle = lpszTitle;
}

CItem* CGroup::GetItem(int nIndex)
{
	POSITION pos;
	if( (pos = m_ItemList.FindIndex( nIndex )) == NULL )
		return NULL;

	return (CItem *)m_ItemList.GetAt( pos );
}

int CGroup::GetItemCount()
{	
	return m_ItemList.GetCount();
}

void CGroup::DeleteItem(int nIndex)
{
	POSITION pos;
	if( (pos = m_ItemList.FindIndex( nIndex )) == NULL )
		return;

	CItem* pItem = (CItem *)m_ItemList.GetAt( pos );
	m_ItemList.RemoveAt( pos );

	delete pItem;
}


