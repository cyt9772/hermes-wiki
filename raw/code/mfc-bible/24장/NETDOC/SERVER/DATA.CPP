// Data.cpp: implementation of the CData class.
//
//////////////////////////////////////////////////////////////////////

#include "stdafx.h"
#include "server.h"
#include "Data.h"

#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[]=__FILE__;
#define new DEBUG_NEW
#endif

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////
IMPLEMENT_SERIAL(CData, CObject, 1)

CData::CData()
{   // 결재판의 결재란에 결재 이미지를 초기화 하는 부분
	m_Color=RGB(0,0,0);
	m_Sign1=FALSE;
	m_Sign2=FALSE;
	m_Sign3=FALSE;
	m_Sign4=FALSE;
}

CData::~CData()
{
}

void CData::Serialize(CArchive & ar)
{   // 직렬화 객체로 데이터를 받고 전달하는 부분
	if(ar.IsStoring())
	{   // 직렬화 개체에서 각 데이터 객체로 분리하는 부분
		ar << m_Select;
		switch(m_Select)
		{
		case 1:
			ar << m_Id << m_Name << m_Pass;
			break;
		case 2:
			ar << m_Chat;
			break;
		case 3:
			ar << m_nStyle << m_Color << m_Point << m_Width << m_Rect;
			break;
		case 4:
			ar << m_Doc;
			break;
		case 5:
			ar << m_Data1 << m_Data2 << m_Data3 << m_Data4 
				<< m_Data5 << m_Data6 << m_Data7 << m_Data8
				<< m_Data9;
			break;
		case 6:
			ar << m_Kill << m_Off;
			break;
		case 7:
			ar << m_Sign1 << m_Sign2 << m_Sign3 << m_Sign4;
			break;
		}
	}
	else
	{   // 각 데이터 객체들에서 직렬화 객체로 만드는 부분 
		ar >> m_Select;
		switch(m_Select)
		{
		case 1:
			ar >> m_Id >> m_Name >> m_Pass;
			break;
		case 2:
			ar >> m_Chat;
			break;
		case 3:
			ar >> m_nStyle >> m_Color >> m_Point >> m_Width >> m_Rect;
			break;
		case 4:
			ar >> m_Doc;
			break;
		case 5:
			ar >> m_Data1 >> m_Data2 >> m_Data3 >> m_Data4 
				>> m_Data5 >> m_Data6 >> m_Data7 >> m_Data8
				>> m_Data9;
			break;
		case 7:
			ar >> m_Id >> m_Pass >> m_Section;
			break;
		}
	}
}
