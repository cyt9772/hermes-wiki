// Data.cpp : implementation file
//

#include "stdafx.h"
#include "Data.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CData

CData::CData()
{
}

CData::~CData()
{
}

/////////////////////////////////////////////////////////////////////////////
// CData member functions

void CData::Serialize(CArchive &ar)
{
	if(ar.IsStoring())
	{
		// 네트워크로 송신
		ar << m_point;
		ar << m_nCommand;
		ar << m_strMessage;
	}
	else
	{
		// 네트워크에서 수신
		ar >> m_point;
		ar >> m_nCommand;
		ar >> m_strMessage;
	}
}
