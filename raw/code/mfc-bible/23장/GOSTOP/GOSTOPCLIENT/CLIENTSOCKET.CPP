// ClientSocket.cpp : implementation file
//

#include "stdafx.h"
#include "Godori.h"
#include "ClientSocket.h"

#include "Data.h"
#include "MainFrm.h"
#include "GodoriDoc.h"
#include "GodoriView.h"
#include "ChildFrm.h"
#include "GameView.h"


#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif





/////////////////////////////////////////////////////////////////////////////
// CClientSocket

CClientSocket::CClientSocket()
{
	rData = new CData;

}

CClientSocket::~CClientSocket()
{
	delete rData;

}


// Do not edit the following lines, which are needed by ClassWizard.
#if 0
BEGIN_MESSAGE_MAP(CClientSocket, CSocket)
	//{{AFX_MSG_MAP(CClientSocket)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()
#endif	// 0

/////////////////////////////////////////////////////////////////////////////
// CClientSocket member functions


//extern MY_CARD m_card[50];
//extern HWATOO_PAN Pan;
//extern HWATOO_PAE MyPae, P1Pae, P2Pae;

void CClientSocket::InitSocket()
{
	m_pFile = new CSocketFile(this);
	m_pArchiveOut = new CArchive(m_pFile, CArchive::store);
	m_pArchiveIn = new CArchive(m_pFile, CArchive::load);
}

void CClientSocket::OnReceive(int nErrorCode) 
{
	
	CSocket::OnReceive(nErrorCode);

	ReceiveData();
}

void CClientSocket::ReceiveData()
{
	//ZeroMemory(&rData, sizeof(rData));
	do{
	if(m_pArchiveIn != NULL){
			rData->Serialize(*m_pArchiveIn);
	}
	}while(!m_pArchiveIn->IsBufferEmpty());

	CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();
	CChildFrame *pChild =(CChildFrame *) pFrame->GetActiveFrame();
	CGodoriView* pView;
//	CGodoriView *pView= (CGodoriView *) pChild->GetActiveView();
	CGodoriDoc* pDoc = (CGodoriDoc*)pChild->GetActiveDocument();
	CGameView* pGameView;
	CString str;
	pFrame->pdata = rData;




	//	CTest dlg;

	switch (pFrame->pdata->m_Code)
	{

	case CONNECT_OK:
	 	AfxMessageBox("접속에 성공했습니다.  즐거운 시간 되세요");

		pDoc->m_Destruct = TRUE;
		pDoc->m_bConnect = FALSE;
		pView=(CGodoriView *) pChild->GetActiveView();
		pFrame->pdata->m_Name =pView->m_UserName;
		MakeList();
		break;
	case REQUEST_OUT_OK:
		pDoc->m_bRoom = true;
		pChild->m_wndToolBar.ShowWindow(SW_SHOW);		
		MakeList();
		pChild->ShowMainView();
		break;

	case CONNECT_ID_NOT_FOUND:
		AfxMessageBox("없는 ID입니다");
		return;

	case CONNECT_PASSWORD_INCORRECT:
		AfxMessageBox("PASSWORD가 틀렸습니다");
		return;

	case CONNECT_ANOTHER_USER_LOGIN:
		AfxMessageBox("이미 사용중인 ID입니다");
		return;

	case JOIN_WAIT:
		pDoc->m_bRoom = FALSE;
		MakeList();
		AfxMessageBox("게임에 참가하기 위해 대기중입니다\r\n잠시만 기다려주세요");
		break;

	case NEW_ROOM_OK:
		pDoc->m_bRoom = FALSE;
		pChild->m_wndToolBar.ShowWindow(SW_HIDE);		
		MakeList();
	
		pChild->ShowGameView();
		pGameView=(CGameView*)pChild->GetActiveView();
		pGameView->m_Order=0;

		break;

	case NEW_ROOM_NO:
		AfxMessageBox("방 개설에 실패했습니다.!!");
		break;

	case JOIN_ROOM_OK:
		pDoc->m_bRoom = FALSE;
		MakeList();
		pChild->m_wndToolBar.ShowWindow(SW_HIDE);	
		pChild->ShowGameView();
//		pChild->m_wndToolBar.ShowWindow(SW_HIDE);		
		pGameView=(CGameView*)pChild->GetActiveView();
		pGameView->m_Order=rData->m_Order;

		if(rData->m_Order==0)
		{
			pGameView->m_StartBtn.EnableWindow(true);
		}
		else
		{
			pGameView->m_StartBtn.EnableWindow(false);
		}
		break;
	
	case JOIN_ROOM_NO:
		AfxMessageBox("현재 방에 참여할 수 없습니다.!!");
		break;
	case GAME_START:
		pGameView = (CGameView *) pChild->GetActiveView();
//		AfxMessageBox("겜시작..여긴 클라이언트소켓");
//		pChild->ShowGameView();
		pGameView->GetMyPaeRect();
		pGameView->PrepareNewGame();

		pGameView->m_OrderCount=0;
		pGameView->SetPan();				//판 초기화
		pGameView->DistributeCard();		//패 나누어줌
		rData->m_CardList.RemoveAll();		
		pGameView->DisplayCard();			//나눈 패 보여줌

		pGameView->m_OnPlay=true;
		break;

	case PLAY:
		pGameView=(CGameView*)pChild->GetActiveView();

		if (rData->m_Order == (pGameView->m_Order+2)%3)
		{
			pGameView->m_PlayCode=rData->m_PlayCode;
			pGameView->m_FirstCard=rData->m_FirstCard;
			pGameView->m_SecondCard=rData->m_SecondCard;
			pGameView->m_ThirdCard=rData->m_ThirdCard;
			pGameView->m_FourthCard=rData->m_FourthCard;
			pGameView->PlayCard(2);

			if (rData->m_PlayCode==GAME_STOP)
			{
				pGameView->EndGame(2);
				if ((pGameView->i_wanna_leave_this_room)==true)
				{
					pGameView->QuitRoom();
				}
			}
		}
	}
}

void CClientSocket::MakeList()
{
	CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();
	CChildFrame *pChild =(CChildFrame *) pFrame->GetActiveFrame();
	CGodoriView *pView = (CGodoriView *) pChild->GetActiveView();
//	CGodoriDoc* pDoc = (CGodoriDoc*)pChild->GetActiveDocument();

	LV_ITEM item;
	UINT i,j;
	CString str, room;
//	CTest dlg;

	for(i=0; i < (rData->m_Count); i++)
		for(j=0; j < 4; j++)
		{
			item.mask=LVIF_TEXT;
			item.iItem=(int)i;
			item.iSubItem=(int)j;
					
			if(j==0)	
			{
				room = rData->GetData(rData, i, TRUE);
				str = room + "번방";
				item.pszText = (LPSTR)(LPCSTR)str;
				switch(rData->m_Code)
				{
				case CONNECT_OK:
					pView->m_RoomList.InsertItem(&item);
					break;
				case NEW_ROOM_OK:
					if((i+1) == rData->m_Count)	//마지막에 추가될 방
					{
						pView->m_RoomList.InsertItem(&item);					
					}
					else
						pView->m_RoomList.SetItem(&item);					
					break;	
				case JOIN_ROOM_OK:										
					pView->m_RoomList.SetItem(&item);
					break;
				}	//switch 종료
			}
			else
			{		
				item.pszText = (LPSTR)(LPCSTR)(rData->GetData(rData, (i*3)+j-1, FALSE));
				pView->m_RoomList.SetItem(&item);
			}
				
		}
}

