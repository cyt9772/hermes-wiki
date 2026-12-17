// Data.cpp : implementation file
//

#include "stdafx.h"
#include "GoStopServer.h"
#include "Data.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

     

/////////////////////////////////////////////////////////////////////////////
// CData

IMPLEMENT_SERIAL(CData, CCmdTarget , 1)

CData::CData()
{
	Init();
}

CData::CData(CData& data,int m_nRoomCount)
{
	m_Code = data.m_Code;
	m_Name = data.m_Name;
	m_Pwd  = data.m_Pwd;
	m_RoomCount = m_nRoomCount;
	m_RoomNo = data.m_RoomNo;
	m_order = data.m_order;
	if(m_Code == PLAY)
	{
		m_PlayCode = data.m_PlayCode;
		POSITION pos;
		pos = data.m_SendData.GetHeadPosition();
		for(int i=0; i<4; i++)
			m_SendData.AddTail(data.m_SendData.GetNext(pos));
	}
}

CData::~CData()
{
}


BEGIN_MESSAGE_MAP(CData, CCmdTarget)
	//{{AFX_MSG_MAP(CData)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CData message handlers

void CData::Init()
{
	m_Code = NULL;
	m_Name = "";
	m_RoomCount = NULL;
	m_RoomNo = NULL;
	m_order = NULL;

}

void CData::Serialize(CArchive& ar) 
{
	POSITION posi;
	POSITION posj;
	CString str;
	int i,j;
	if (ar.IsStoring())
	{	// storing code
		ar << m_Code;
		ar << m_Name;
		ar << m_RoomNo;
		ar << m_order;
		switch(m_Code)
		{
		case CONNECT_OK: case NEW_ROOM_OK: case NEW_ROOM_NO:
		case JOIN_ROOM_OK: case SEND_ROOM_STATE:
		case JOIN_WAIT:                       
			ar << m_RoomCount;
			posi = m_RoomNoList.GetHeadPosition();
			posj = m_PlayerNameList.GetHeadPosition();
			while(posi != NULL)
			{
				ar <<	m_RoomNoList.GetNext(posi);
				for(i=0 ;i < 3; i++)
				{
				ar <<	m_PlayerNameList.GetNext(posj);
				}
			}
			break;	
		case GAME_START:
			for(i=0 ;i < 3; i++)
			{
				posi = m_PlayerNameList.FindIndex(i);
				ar <<	m_PlayerNameList.GetNext(posi);
			}
			posi = m_Player1.GetHeadPosition();
			for(j=0; j<7; j++)
				ar << m_Player1.GetNext(posi);
			posi = m_Player2.GetHeadPosition();
			for(j=0; j<7; j++)
				ar << m_Player2.GetNext(posi);
			posi = m_Player3.GetHeadPosition();
			for(j=0; j<7; j++)
				ar << m_Player3.GetNext(posi);
			posi = m_Forward.GetHeadPosition();
			for(j=0; j<6; j++)
				ar << m_Forward.GetNext(posi);
			posi = m_Back.GetHeadPosition();
			for(j=0; j<21; j++)
				ar << m_Back.GetNext(posi);
			break;
		case PLAY:
			ar << m_PlayCode;
			posi = m_SendData.GetHeadPosition();
			while(posi != NULL)
			{
				str = m_SendData.GetNext(posi);
				ar << str;
			}
			break;
		case CONNECT_NO: case JOIN_ROOM_NO: 
		case CONNECT_ID_NOT_FOUND: case CONNECT_ANOTHER_USER_LOGIN:
		case CONNECT_PASSWORD_INCORRECT:	
			break;
		}
	}
	else
	{	// loading code
		ar >> m_Code;
		ar >> m_Name;
		ar >> m_Pwd;
		ar >> m_RoomNo;
		ar >> m_order;
		if(m_Code == PLAY)
		{
			ar >> m_PlayCode;
			for(i=0; i<4; i++)
			{
				ar >> str;
				m_SendData.AddTail(str);
			}
		}
	}
}
