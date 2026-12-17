// Data.cpp: implementation of the CData class.
// 직렬화 시키는 부분.
//////////////////////////////////////////////////////////////////////
#include "stdafx.h"
#include "client.h"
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

CData::CData() // 생성자. 초기화 하는 부분.
{
	m_Color=RGB(0,0,0);
	m_Sign1=FALSE;
	m_Sign2=FALSE;
	m_Sign3=FALSE;
	m_Sign4=FALSE;
	m_Doc = _T("");
}

CData::~CData()
{
}
// 모든 데이터를 직렬화 시켜 입출력을 준비하는 곳.
void CData::Serialize(CArchive & ar)
{
	if(ar.IsStoring())
	{
		// 전송부분.
		ar << m_Select;
		switch(m_Select)
		{
		    case 1: // 접속자.
			    ar << m_Id << m_Name << m_Pass;
				break;
			case 2: // 채팅
  			    ar << m_Chat;
				break;
			case 3:// 그림판
				ar << m_nStyle << m_Color << m_Point << m_Width << m_Rect;
				break;
			case 4://공동문서
				ar << m_Doc;
				break;
			case 5://전자결제
				ar << m_DATA1 << m_DATA2 << m_DATA3 << m_DATA4 << m_DATA5 
				   << m_DATA6 << m_DATA7 << m_DATA8 << m_DATA9; 
				break;
			case 7://전자 결제 싸인 부분
				ar << m_Id << m_Pass << m_Section;
				break;
		}
	}
	else
	{
		// 수신 부분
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
				ar >> m_DATA1 >> m_DATA2 >> m_DATA3 >> m_DATA4 >> m_DATA5 
				   >> m_DATA6 >> m_DATA7 >> m_DATA8 >> m_DATA9;
				break;
			case 6: // 접속자
				ar >> m_Kill >> m_Off;
				break;
			case 7:
				ar >> m_Sign1 >> m_Sign2 >> m_Sign3 >> m_Sign4;
				break;
		}
	}
}
