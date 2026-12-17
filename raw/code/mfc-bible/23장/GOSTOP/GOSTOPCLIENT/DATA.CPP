// Data.cpp : implementation file
//

#include "stdafx.h"
#include "Godori.h"
#include "Data.h"
#include "MainFrm.h"
#include "ChildFrm.h"
#include "GameView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CData

IMPLEMENT_SERIAL(CData, CCmdTarget,1)

CData::CData()
{
	m_Code = NULL;
	m_Name = "";
	m_Count = 0;
	m_RoomNo = 0;
	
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

CData::CData(CData & data)
{
	m_Code = data.m_Code;
	m_Name = data.m_Name;
	m_Count = data.m_Count;
	m_RoomNo = data.m_RoomNo;
	m_Order = data.m_Order;
}

void CData::Serialize(CArchive& ar) 
{
	CString str, total;
	UINT i;

	CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();
	CChildFrame* pChild =(CChildFrame *) pFrame->GetActiveFrame();
	CGameView* pGameView = (CGameView *) pChild->GetActiveView();
	
	if (ar.IsStoring())		//보내기
	{	// storing code
		ar << m_Code;
		ar << m_Name;


//////////////////////////////////////////////


//		if(m_Code == GUEST_CONNECT)
//		{
		ar << m_Pwd;

//		}

		ar << m_RoomNo;
		ar << m_Order;

		if (m_Code == PLAY)
		{
			ar <<  m_PlayCode;
		
//			str.Format("%d", m_PlayCode);
//			AfxMessageBox("보내는 플레이코드"+str);
//////////////////////////////////////////////////
			
			str.Format("%d", m_FirstCard);
			if (str == "0") str="";
			ar << str;

			str.Format("%d", m_SecondCard);
			if (str == "0") str="";
			ar << str;

			str.Format("%d", m_ThirdCard);
			if (str == "0") str="";
			ar << str;

			str.Format("%d", m_FourthCard);
			if (str == "0") str="";
			ar << str;
		}



	}

	// loading code		//받기(수신)
	else
	{
		ar >> m_Code;

		
		if((m_Code == NEW_ROOM_OK)||(m_Code == JOIN_ROOM_OK))
		{
			for( i=0; i<m_Count;i++)
				m_RoomNoList.RemoveTail( );
			for(i=0; i<(m_Count*3);i++)
				m_State.RemoveTail( );
		}
		
		ar >> m_Name;
		ar >> m_RoomNo;
        ar >> m_Order;			//선 알려줌
		
//		str.Format("%d", m_Order);

		switch (m_Code)
		{

			case GAME_START:

				for(i=0; i<3; i++)
				{
					ar>>str;
					m_NameList.AddTail(str);
				}
	

				for( i=0; i<48; i++)
				{
					ar>>str;
					m_CardList.AddTail(str);
				}
				break;

			case PLAY:

				ar>>m_PlayCode;

				ar>>str;
				if (str=="") str="0";
				m_FirstCard=atoi(str);
			
				ar>>str;
				if (str=="") str="0";
				m_SecondCard=atoi(str);

				ar>>str;
				if (str=="") str="0";
				m_ThirdCard=atoi(str);

				ar>>str;
				if (str=="") str="0";
				m_FourthCard=atoi(str);


				pGameView->m_OrderCount=m_Order;		//겜뷰에 현재 순서 알려주고


				if (m_Order == (pGameView->m_Order+1)%3)
				{
					pGameView->m_PlayCode=m_PlayCode;
					pGameView->m_FirstCard=m_FirstCard;
					pGameView->m_SecondCard=m_SecondCard;
					pGameView->m_ThirdCard=m_ThirdCard;
					pGameView->m_FourthCard=m_FourthCard;
					pGameView->PlayCard(1);

					if (m_PlayCode==GAME_STOP)
					{
						pGameView->EndGame(1);	
					}
				}

				
//				if (m_PlayCode ==GAME_STOP)
//				{
					
//	m_StartBtn.EnableWindow(true);

//				}
				

				break;

			case NEW_ROOM_OK: case NEW_ROOM_NO:	case JOIN_ROOM_OK: case JOIN_WAIT: case CONNECT_OK:
		
				ar >> m_Count;
				
				for(i=0;i<m_Count;i++)
				{
					
					ar >> str;				
					m_RoomNoList.AddTail(str);
	
					for(UINT j=0;j<3;j++)
					{
						ar >> str;
						m_State.AddTail(str);
					}
				}
				break;
			}
	}
}


CString CData::GetData(CData* gdata, UINT Index,BOOL state)
{
	POSITION pos;

	if(state == TRUE)
	{
		pos = gdata->m_RoomNoList.FindIndex(Index);
		if(pos != NULL)
			return (CString)gdata->m_RoomNoList.GetAt(pos);
	}	
	else
	{
		pos = gdata->m_State.FindIndex(Index);

		if(pos != NULL)
			return (CString)gdata->m_State.GetAt(pos);
	}

	return "";

}