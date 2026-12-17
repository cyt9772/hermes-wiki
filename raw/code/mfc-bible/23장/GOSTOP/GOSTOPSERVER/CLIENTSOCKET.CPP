// ClientSocket.cpp : implementation file
//

#include "stdafx.h"
#include "GoStopServer.h"
#include "ClientSocket.h"
#include "GoStopServerDoc.h"
#include "GoStopServerView.h"
#include "MainFrm.h"
#include "Data.h"
#include "GoSet.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CClientSocket

CClientSocket::CClientSocket()
{
}
CClientSocket::CClientSocket(CGoStopServerDoc* pDoc)
{
	m_pDoc = pDoc;
	m_pFile = NULL;
	m_pArchiveIn = NULL;
	m_pArchiveOut = NULL;
}

CClientSocket::~CClientSocket()
{
	if (m_pFile != NULL)
	{
		delete m_pFile;
		m_pFile = NULL;
	}

	if (m_pArchiveIn != NULL)
	{
		m_pArchiveIn->Abort();
		delete m_pArchiveIn;
		m_pArchiveIn = NULL;
	}

	if (m_pArchiveOut != NULL)
	{
		m_pArchiveOut->Abort();
		delete m_pArchiveOut;
		m_pArchiveOut = NULL;
	}
}


// Do not edit the following lines, which are needed by ClassWizard.
#if 0
BEGIN_MESSAGE_MAP(CClientSocket, CAsyncSocket)
	//{{AFX_MSG_MAP(CClientSocket)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()
#endif	// 0

/////////////////////////////////////////////////////////////////////////////
// CClientSocket member functions

void CClientSocket::Init()
{
	m_pFile = new CSocketFile((CSocket*)this);
	m_pArchiveIn = new CArchive(m_pFile,CArchive::load);
	m_pArchiveOut = new CArchive(m_pFile,CArchive::store);
}

void CClientSocket::OnReceive(int nErrorCode) 
{
	CAsyncSocket::OnReceive(nErrorCode);
	CData* pData = new CData;
	ReceiveData(pData);
	
	SelectCase(pData);
	delete pData;
	pData = NULL;
}

void CClientSocket::ReceiveData(CData * pData)
{
	do{
	if(m_pArchiveIn != NULL)
	{
		pData->Serialize(*m_pArchiveIn);
	}
	}while(!m_pArchiveIn->IsBufferEmpty());
}


void CClientSocket::SelectCase(CData * pData)
{
	switch(pData->m_Code)
	{
	case GUEST_CONNECT:
		GuestConnect(pData);
		break;
	case REQUEST_DISCONNECT:
		RequestDisconnect(pData);
		break;
	case REQUEST_NEW_ROOM:
		RequestNewRoom(pData);
		break;
	case JOIN_ROOM:
		JoinRoom(pData);
		break;
	case REQUEST_OUT:
		RequestOut(pData);
		break;
	case GAME_START:
		GameStart(pData);
		break;
	case PLAY:
		Play(pData);
		break;
	}
}

void CClientSocket::GuestConnect(CData * pData)
{
	CData data(*pData,m_pDoc->m_nActivateRoom);
	CGoSet* pRS = new CGoSet;
	CString id,pwd,sql;
	id = data.m_Name;
	pwd = data.m_Pwd;
	if(id == "test" ||id == "test2" ||id == "test3" )
	{
		data.m_Code = CONNECT_OK;
		SetData(data);
		SendData(data);
		return;
	}
	sql = "Select* From [MemberTB] Where [MemberTB].[ID] = '"
		  + id + "'";
	pRS->Open(AFX_DB_USE_DEFAULT_TYPE,sql);
	if(!pRS->IsEOF()) 
	{
		pRS->MoveFirst();
		if(pRS->m_JOINING == 0)
		{
			pRS->Edit();
			pRS->m_JOINING = 1;
			data.m_Score = pRS->m_SCORE;
			data.m_Code = CONNECT_OK;
			pRS->Update();
		}
		else if(pRS->m_JOINING == 1)
		{
			data.m_Code = CONNECT_ANOTHER_USER_LOGIN;
		}
		if(pRS->m_PASSWORD != pwd)
		{
			data.m_Code = CONNECT_PASSWORD_INCORRECT;
		}
	}
	else
	{
		data.m_Code = CONNECT_ID_NOT_FOUND;
	}
	if(!pRS->IsOpen())
	{
		pRS->Close();
	}
	SetData(data);
	SendData(data);
	delete pRS;
	pRS = NULL;
}

void CClientSocket::RequestNewRoom(CData * pData)
{
	CData data(*pData,m_pDoc->m_nActivateRoom);
	CString str;
	CRoomData* p_RoomData = new CRoomData;
	if(m_pDoc->m_nActivateRoom == m_pDoc->m_nMaxRoom)
	{
		data.m_Code = NEW_ROOM_NO;
		delete p_RoomData;
	}
	else
	{
		m_pDoc->m_nActivateRoom++;
		CMainFrame* pMF = (CMainFrame*)AfxGetMainWnd();
		CGoStopServerView* pSV = (CGoStopServerView*)pMF->GetActiveView();
		pSV->m_nActivateRoom = m_pDoc->m_nActivateRoom;
		pSV->UpdateData(FALSE);
		for(UINT i = 1; i <= m_pDoc->m_nMaxRoom + 1; i++)
		{
			if(m_pDoc->m_nRoomNoList[i] == FALSE)
			{
				str.Format("%d",i);
				p_RoomData->m_nRoomNo = i;
				m_pDoc->m_nRoomNoList[i] = TRUE;
				break;
			}
		}
		p_RoomData->m_PlayerNameList.AddTail(pData->m_Name);
		p_RoomData->m_order1 = FALSE;
		p_RoomData->m_PlayerNameList.AddTail("COM");
		p_RoomData->m_order2 = TRUE;
		p_RoomData->m_PlayerNameList.AddTail("COM");
		p_RoomData->m_order3 = TRUE;
		p_RoomData->m_PlayerSocketList.AddTail(this);
		m_pDoc->m_RoomDataList.AddTail(p_RoomData);
		data.m_Code = NEW_ROOM_OK;
		data.m_RoomNo = p_RoomData->m_nRoomNo;
		data.m_RoomCount = m_pDoc->m_nActivateRoom;
		data.m_order = 0;
	}
	SetData(data);
	SendData(data);
}

void CClientSocket::JoinRoom(CData * pData)
{
	CData data(*pData,m_pDoc->m_nActivateRoom);
	CRoomData* m_pRoomData;
	POSITION posi;
	POSITION posj;
	posi = m_pDoc->m_RoomDataList.GetHeadPosition();
	while(posi != NULL)
	{
		m_pRoomData = (CRoomData*)m_pDoc->m_RoomDataList.GetNext(posi);
		if (pData->m_RoomNo == m_pRoomData->m_nRoomNo)
			break;
	}
	for(int i=0; ; i++)
	{
		posj = m_pRoomData->m_PlayerNameList.FindIndex(i);
		if(m_pRoomData->m_PlayerNameList.GetAt(posj) == "COM")
		{
			if(m_pRoomData->m_OnGame)
			{
				m_pRoomData->m_PlayerNameList.SetAt(posj,"대기중");
				m_pRoomData->m_WaiterNameList.AddTail(pData->m_Name);
				m_pRoomData->m_WaiterSocketList.AddTail(this);
				data.m_Code = JOIN_WAIT;
				break;
			}
			else
			{
				m_pRoomData->m_PlayerNameList.SetAt(posj,pData->m_Name);
				if(i==0)
				{
					m_pRoomData->m_order1 = FALSE;
					data.m_order = 0;
				}
				if(i==1)
				{
					m_pRoomData->m_order2 = FALSE;	
					data.m_order = 1;
				}
				if(i==2)
				{
					m_pRoomData->m_order3 = FALSE;
					data.m_order = 2;
				}
				m_pRoomData->m_PlayerSocketList.AddTail(this);
				data.m_Code = JOIN_ROOM_OK;
				break;
			}
		}
		else
		{	
			data.m_Code = JOIN_ROOM_NO;
			if(i==2)
				break;
		}
	}
	SetData(data);
	SendData(data);
}

void CClientSocket::RequestDisconnect(CData * pData)
{
	m_pDoc->RequestDisconnect(this,pData->m_Name);
}

void CClientSocket::RequestOut(CData * pData)
{
	CData data(*pData,m_pDoc->m_nActivateRoom);
	CRoomData* m_pRoomData;
	POSITION posi;
	POSITION posj;
	int i = 0;
	posi = m_pDoc->m_RoomDataList.GetHeadPosition();	
	while( posi != NULL )
	{
		m_pRoomData = (CRoomData*)m_pDoc->m_RoomDataList.GetNext(posi);
		if(m_pRoomData->m_nRoomNo == pData->m_RoomNo)
		{
			posj = m_pRoomData->m_PlayerSocketList.GetHeadPosition();
			while(posj != NULL)
			{
				if(this == m_pRoomData->m_PlayerSocketList.GetNext(posj))
				{
					m_pRoomData->m_PlayerSocketList.RemoveAt(posj);
					break;
				}
			}
			posj = m_pRoomData->m_PlayerNameList.GetHeadPosition();
			while(posj != NULL)
			{
				if(pData->m_Name == m_pRoomData->m_PlayerNameList.GetNext(posj))
				{
					m_pRoomData->m_PlayerNameList.RemoveAt(posj);
					break;
				}
				if(m_pRoomData->m_PlayerNameList.GetNext(posj) == "COM")
					i++;
			}
			if(i == 2)
			{
				m_pRoomData->m_PlayerNameList.RemoveAll();
				m_pRoomData->m_PlayerSocketList.RemoveAll();
				m_pDoc->m_RoomDataList.RemoveAt(posi);
				m_pDoc->m_nActivateRoom--;
				CMainFrame* pMF = (CMainFrame*)AfxGetMainWnd();
				CGoStopServerView* pGV = (CGoStopServerView*)pMF->GetActiveView();
				pGV->m_nCurConnectCount = m_pDoc->m_nCurConnectCount;
				pGV->UpdateData(FALSE);
				break;
			}
			else
			{
				m_pRoomData->m_PlayerNameList.SetAt(posj,"COM");
				break;
			}
		}
	}
}

void CClientSocket::GameStart(CData * pData)
{
	CData data(*pData,m_pDoc->m_nActivateRoom);
	POSITION pos;
	CRoomData* pRoomData;
	pos = m_pDoc->m_RoomDataList.GetHeadPosition();
	while(pos != NULL)
	{
		pRoomData = (CRoomData*) m_pDoc->m_RoomDataList.GetNext(pos);
		if(data.m_RoomNo == pRoomData->m_nRoomNo)
			break;
	}
	pRoomData->m_OnGame = TRUE;
	data.m_Code = pRoomData->ShakeCard() ? GAME_NAGARY : GAME_START;

	int i = 0, j;
	CString str;
	for(j=0; j<7; j++)
	{
		str.Format("%d",pRoomData->m_TempDigit[++i][0]);
		data.m_Player1.AddTail(str);
	}
	for(j=0; j<7; j++)
	{
		str.Format("%d",pRoomData->m_TempDigit[++i][0]);
		data.m_Player2.AddTail(str);
	}
	for(j=0; j<7; j++)
	{
		str.Format("%d",pRoomData->m_TempDigit[++i][0]);
		data.m_Player3.AddTail(str);
	}
	for(j=0; j<6; j++)
	{
		str.Format("%d",pRoomData->m_TempDigit[++i][0]);
		data.m_Forward.AddTail(str);
	}
	for(j=0; j<21; j++)
	{
		str.Format("%d",pRoomData->m_TempDigit[++i][0]);
		data.m_Back.AddTail(str);
	}
	SetData(data);
	m_pDoc->SendData(pRoomData,data);


	while(pRoomData->Play())
	{
		AfxMessageBox("간다.");
		data.m_Code = PLAY;
		data.m_PlayCode = pRoomData->m_PlayCode;
		pos = pRoomData->m_SendData.GetHeadPosition();
		for(i = 0; i < 4; i++)
			data.m_SendData.AddTail(pRoomData->m_SendData.GetNext(pos));
		m_pDoc->SendData(pRoomData,data);
		pRoomData->m_SendData.RemoveAll();
		if(++pRoomData->order == 3)
			pRoomData->order = 0;
	}
}

void CClientSocket::Play(CData * pData)
{
	CData data(*pData,m_pDoc->m_nActivateRoom);
	POSITION pos;
	CRoomData* pRoomData;
	pos = m_pDoc->m_RoomDataList.GetHeadPosition();
	while( pos != NULL )
	{
		pRoomData = (CRoomData*) m_pDoc->m_RoomDataList.GetNext(pos);
		if(data.m_RoomNo == pRoomData->m_nRoomNo)
			break;
	}

	int i =	pRoomData->m_PlayerSocketList.GetCount();
	if(i == 3)
	{
		data.m_order = pRoomData->order;
		m_pDoc->SendData(pRoomData,data);
		if(++pRoomData->order == 3)
		{
			pRoomData->order = 0;
			if(++pRoomData->m_TurnCount == 7)
				GameRestart(pData,pRoomData);			
		}
		return;
	}
	m_pDoc->SendData(pRoomData,data);

	if(data.m_PlayCode == GAME_STOP)
	{
		ClientGameStop(pData,pRoomData);
		return;
	}
	pRoomData->ReceiveData(pData);
	pRoomData->order++;
	while(pRoomData->Play())
	{
		data.m_order = pRoomData->order;
		data.m_Code = PLAY;
		data.m_PlayCode = pRoomData->m_PlayCode;
		pos = pRoomData->m_SendData.GetHeadPosition();
		data.m_SendData.RemoveAll();
		while(pos != NULL)
		{
			data.m_SendData.AddTail(pRoomData->m_SendData.GetNext(pos));
		}
		pRoomData->m_SendData.RemoveAll();
		m_pDoc->SendData(pRoomData,data);
		if(pRoomData->m_PlayCode == GAME_STOP)
			break;
		if(++pRoomData->order == 3)
		{
			pRoomData->order = 0;
			if(++pRoomData->m_TurnCount == 7)
				GameRestart(pData,pRoomData);
		}
	}
	if(pRoomData->m_PlayCode == GAME_STOP)
	{
		ServerGameStop(pData,pRoomData);
		return;
	}
}

void CClientSocket::ServerGameStop(CData * pData,CRoomData* pRoomData)
{
	CString sql;
	CGoSet* pRS = new CGoSet;
	CScore* myScore;
	switch(pRoomData->order)
	{
	case 0:
		myScore = &pRoomData->m_Score1;
	break;
	case 1:
		myScore = &pRoomData->m_Score2;
	break;
	case 2:
		myScore = &pRoomData->m_Score3;
	break;
	}

	CString tmpName[3];
	CString str;
	POSITION pos;
	int cnt = 0;
	pos = pRoomData->m_PlayerNameList.GetHeadPosition();
	while(pos != NULL)
	{
		str = pRoomData->m_PlayerNameList.GetNext(pos);
		if(str != "COM" && str != "대기중")
		{
			tmpName[cnt] = str;
			cnt++;
		}
	}

	for(int i = 0; i <= cnt; i++)
	{
		sql = "Select* From [MemberTB] Where [MemberTB].[ID] = '"
			  + tmpName[i] + "'";
		pRS->Open(AFX_DB_USE_DEFAULT_TYPE,sql);
		if(!pRS->IsEOF()) 
		{
			pRS->MoveFirst();
				pRS->Edit();
				pRS->m_SCORE -= myScore->ComputeScore();
				pRS->Update();
		}	
	}

	delete pRS;
	pRS = NULL;

	CStringList tmpPlayerList;
	CClientSocket* pSocket;
	CData data(*pData,m_pDoc->m_nActivateRoom);
	data.m_Name = "COM";

	cnt = 0;
	int PlayerCnt;
	int WaitPlayerCnt;
	PlayerCnt = pRoomData->m_PlayerSocketList.GetCount();
	WaitPlayerCnt = pRoomData->m_WaiterSocketList.GetCount();
	switch(WaitPlayerCnt)
	{
	case 1:
		pSocket = (CClientSocket*)pRoomData->m_WaiterSocketList.GetHead();
		data.m_Code = JOIN_ROOM_OK;
		data.m_order = 0;
		pRoomData->m_order1 = FALSE;
		SetData(data);
		pSocket->SendData(data);
		pRoomData->m_PlayerSocketList.AddTail(pSocket);
		pRoomData->m_WaiterSocketList.RemoveAll();

		tmpPlayerList.AddTail(pRoomData->m_WaiterNameList.GetHead());
		pRoomData->m_WaiterNameList.RemoveAll();
		pos = pRoomData->m_PlayerNameList.Find("대기중");
		if(pos != NULL)
			pRoomData->m_PlayerNameList.RemoveAt(pos);

		pos = pRoomData->m_PlayerNameList.GetHeadPosition();
		while(pos != NULL)
		{
			++cnt;
			str = pRoomData->m_PlayerNameList.GetNext(pos);
			tmpPlayerList.AddTail(str);
			if(str == "COM")
			{
				switch(cnt)
				{
				case 1:
					pRoomData->m_order2 = TRUE;
					break;
				case 2:
					pRoomData->m_order3 = TRUE;
					break;
				}
			}
			else
			{
				switch(cnt)
				{
				case 1:
					pRoomData->m_order2 = FALSE;
					break;
				case 2:
					pRoomData->m_order3 = FALSE;
					break;
				}
			}
		}
		pRoomData->m_PlayerNameList.RemoveAll();

		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
	break;
	case 2:
		pSocket = (CClientSocket*)pRoomData->m_WaiterSocketList.GetHead();
		data.m_Code = JOIN_ROOM_OK;
		data.m_order = 0;
		pRoomData->m_order1 = FALSE;
		SetData(data);
		pSocket->SendData(data);
		pRoomData->m_PlayerSocketList.AddTail(pSocket);
		pRoomData->m_WaiterSocketList.RemoveHead();
		tmpPlayerList.AddTail(pRoomData->m_WaiterNameList.GetHead());
		pRoomData->m_WaiterNameList.RemoveHead();

		pSocket = (CClientSocket*)pRoomData->m_WaiterSocketList.GetHead();
		data.m_order = 1;
		pRoomData->m_order2 = FALSE;
		pSocket->SendData(data);
		pRoomData->m_PlayerSocketList.AddTail(pSocket);
		pRoomData->m_WaiterSocketList.RemoveAll();
		tmpPlayerList.AddTail(pRoomData->m_WaiterNameList.GetHead());
		pRoomData->m_WaiterNameList.RemoveHead();
		pos = pRoomData->m_PlayerNameList.GetHeadPosition();
		while(pos != NULL)
		{
			str = pRoomData->m_PlayerNameList.GetNext(pos);
			if(str != "대기중")
				tmpPlayerList.AddTail(str);
		}
		pRoomData->m_PlayerNameList.RemoveAll();
		
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
	break;
	case 0:
		pos = pRoomData->m_PlayerNameList.GetHeadPosition();
		pRoomData->m_order1 = TRUE;
		tmpPlayerList.AddTail("COM");
		while(pos != NULL)
		{
			str = pRoomData->m_PlayerNameList.GetNext(pos);
			if(str == "COM")
			{
				switch(cnt)
				{
				case 0:
					pRoomData->m_order2 = TRUE;
					break;
				case 1:
					pRoomData->m_order3 = TRUE;
					break;
				}
			}
			else
			{
				switch(cnt)
				{
				case 0:
					pRoomData->m_order2 = FALSE;
					break;
				case 1:
					pRoomData->m_order3 = FALSE;
					break;
				}
			}
		tmpPlayerList.AddTail(str);
		cnt++;
		}
		pRoomData->m_PlayerNameList.RemoveAll();

		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();

		pData->m_Code = GAME_START;
		data.m_RoomNo = pRoomData->m_nRoomNo;
		GameStart(pData);
	break;
	}
	pSocket = NULL;
}

void CClientSocket::ClientGameStop(CData * pData,CRoomData* pRoomData)
{
	CStringList tmpPlayerList;
	CClientSocket* pSocket;
	CData data(*pData,m_pDoc->m_nActivateRoom);

	CString sql;
	CGoSet* pRS = new CGoSet;
	CScore* myScore;
	switch(pRoomData->order)
	{
	case 0:
		myScore = &pRoomData->m_Score1;
	break;
	case 1:
		myScore = &pRoomData->m_Score2;
	break;
	case 2:
		myScore = &pRoomData->m_Score3;
	break;
	}
	sql = "Select* From [MemberTB] Where [MemberTB].[ID] = '"
		  + pData->m_Name + "'";
	pRS->Open(AFX_DB_USE_DEFAULT_TYPE,sql);
	if(!pRS->IsEOF()) 
	{
		pRS->MoveFirst();
		pRS->Edit();
		pRS->m_SCORE += myScore->ComputeScore();
		pRS->Update();
	}

	CString tmpName[3];
	CString str;
	POSITION pos;
	int cnt = 0;
	pos = pRoomData->m_PlayerNameList.GetHeadPosition();
	while(pos != NULL)
	{
		str = pRoomData->m_PlayerNameList.GetNext(pos);
		if(str != "COM" && str != "대기중" && str != pData->m_Name)
		{
			tmpName[cnt] = str;
			cnt++;
		}
	}

	for(int i = 0; i <= cnt; i++)
	{
		sql = "Select* From [MemberTB] Where [MemberTB].[ID] = '"
			  + tmpName[i] + "'";
		pRS->Open(AFX_DB_USE_DEFAULT_TYPE,sql);
		if(!pRS->IsEOF()) 
		{
			pRS->MoveFirst();
			pRS->Edit();
			pRS->m_SCORE -= myScore->ComputeScore();
			pRS->Update();
		}	
	}
	delete pRS;
	pRS = NULL;

	cnt = 0;
	int PlayerCnt;
	int WaitPlayerCnt;
	PlayerCnt = pRoomData->m_PlayerSocketList.GetCount();
	WaitPlayerCnt = pRoomData->m_WaiterSocketList.GetCount();
	switch(WaitPlayerCnt)
	{
	case 1:
		pSocket = (CClientSocket*)pRoomData->m_WaiterSocketList.GetHead();
		data.m_Code = JOIN_ROOM_OK;
		data.m_order = 1;
		pRoomData->m_order1 = FALSE;
		pRoomData->m_order2 = FALSE;
		SetData(data);
		pSocket->SendData(data);
		pRoomData->m_PlayerSocketList.AddTail(pSocket);
		pRoomData->m_WaiterSocketList.RemoveAll();

		tmpPlayerList.AddTail(pData->m_Name);
		tmpPlayerList.AddTail(pRoomData->m_WaiterNameList.GetHead());
		pRoomData->m_WaiterNameList.RemoveAll();
		pos = pRoomData->m_PlayerNameList.Find(pData->m_Name);
		if(pos != NULL)
			pRoomData->m_PlayerNameList.RemoveAt(pos);
		pos = pRoomData->m_PlayerNameList.Find("대기중");
		if(pos != NULL)
			pRoomData->m_PlayerNameList.RemoveAt(pos);

		str = pRoomData->m_PlayerNameList.GetHead();
		if(str == "COM")
		{
			pRoomData->m_order3 = TRUE;
			tmpPlayerList.AddTail(str);
		}
		else
		{
			pRoomData->m_order3 = FALSE;
			tmpPlayerList.AddTail(str);
		}
		pRoomData->m_PlayerNameList.RemoveAll();

		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
	break;
	case 2:
		tmpPlayerList.AddTail(pData->m_Name);
		pSocket = (CClientSocket*)pRoomData->m_WaiterSocketList.GetHead();
		data.m_Code = JOIN_ROOM_OK;
		data.m_order = 1;
		pRoomData->m_order2 = FALSE;
		SetData(data);
		pSocket->SendData(data);
		pRoomData->m_PlayerSocketList.AddTail(pSocket);
		pRoomData->m_WaiterSocketList.RemoveHead();
		tmpPlayerList.AddTail(pRoomData->m_WaiterNameList.GetHead());
		pRoomData->m_WaiterNameList.RemoveHead();

		pSocket = (CClientSocket*)pRoomData->m_WaiterSocketList.GetHead();
		data.m_order = 2;
		pRoomData->m_order3 = FALSE;
		pSocket->SendData(data);
		pRoomData->m_PlayerSocketList.AddTail(pSocket);
		pRoomData->m_WaiterSocketList.RemoveAll();
		tmpPlayerList.AddTail(pRoomData->m_WaiterNameList.GetHead());
		pRoomData->m_WaiterNameList.RemoveHead();
		pRoomData->m_PlayerNameList.RemoveAll();
		
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
	break;
	case 0:
		tmpPlayerList.AddTail(pData->m_Name);
		pRoomData->m_order1 = FALSE;
		pos = pRoomData->m_PlayerNameList.Find(pData->m_Name);
		if(pos != NULL) pRoomData->m_PlayerNameList.RemoveAt(pos);
		pos = pRoomData->m_PlayerNameList.GetHeadPosition();
		while(pos != NULL)
		{
			str = pRoomData->m_PlayerNameList.GetNext(pos);
			if(str == "COM")
			{
				switch(cnt)
				{
				case 0:
					pRoomData->m_order2 = TRUE;
					break;
				case 1:
					pRoomData->m_order3 = TRUE;
					break;
				}
			}
			else
			{
				switch(cnt)
				{
				case 0:
					pRoomData->m_order2 = FALSE;
					break;
				case 1:
					pRoomData->m_order3 = FALSE;
					break;
				}
			}
			tmpPlayerList.AddTail(str);
			cnt++;
		}
		pRoomData->m_PlayerNameList.RemoveAll();

		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
		pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
		tmpPlayerList.RemoveHead();
	break;
	}
	pSocket = NULL;
}

void CClientSocket::GameRestart(CData * pData,CRoomData* pRoomData)
{
	CStringList tmpPlayerList;
	CClientSocket* pSocket;
	CData data(*pData,m_pDoc->m_nActivateRoom);

	CString str;
	POSITION pos;
	int cnt = 0;
	pos = pRoomData->m_PlayerNameList.GetHeadPosition();
	while(pos != NULL)
	{
		str = pRoomData->m_PlayerNameList.GetNext(pos);
		if(str == "대기중")
		{
			switch(cnt)
			{
			case 0:
				pRoomData->m_order1 = FALSE;
				break;
			case 1:
				pRoomData->m_order2 = FALSE;
				break;
			case 2:
				pRoomData->m_order3 = FALSE;
				break;
			}
			tmpPlayerList.AddTail(pRoomData->m_WaiterNameList.GetHead());
			pRoomData->m_WaiterNameList.RemoveHead();
			pSocket = (CClientSocket*)pRoomData->m_WaiterSocketList.GetHead();
			data.m_Code = JOIN_ROOM_OK;
			data.m_order = cnt;
			SetData(data);
			pSocket->SendData(data);
			pRoomData->m_PlayerSocketList.AddTail(pSocket);
			pRoomData->m_WaiterSocketList.RemoveHead();
		}
		else if(str == "COM")
			{
				switch(cnt)
				{
				case 0:
					pRoomData->m_order1 = TRUE;
					break;
				case 1:
					pRoomData->m_order3 = TRUE;
					break;
				case 2:
					pRoomData->m_order3 = TRUE;
					break;
				}
				tmpPlayerList.AddTail("COM");
			}
		      else
			{
				switch(cnt)
				{
				case 0:
					pRoomData->m_order1 = FALSE;
					break;
				case 1:
					pRoomData->m_order3 = FALSE;
					break;
				case 2:
					pRoomData->m_order3 = FALSE;
					break;
				}
				tmpPlayerList.AddTail(str);
			}
			  cnt++;
	}
	pRoomData->m_PlayerNameList.RemoveAll();

	pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
	tmpPlayerList.RemoveHead();
	pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
	tmpPlayerList.RemoveHead();
	pRoomData->m_PlayerNameList.AddTail(tmpPlayerList.GetHead());
	tmpPlayerList.RemoveHead();
	pSocket = NULL;
}

void CClientSocket::SetData(CData & data)
{
	POSITION posi;
	POSITION posj;
	CString str;
	CRoomData* pRoomData;
	posi = m_pDoc->m_RoomDataList.GetHeadPosition();
	while( posi != NULL )
	{	
		pRoomData = (CRoomData*) m_pDoc->m_RoomDataList.GetNext(posi);
		str.Format("%d",pRoomData->m_nRoomNo);
		data.m_RoomNoList.AddTail(str);
		posj = pRoomData->m_PlayerNameList.GetHeadPosition();
			while( posj != NULL )
			{
				data.m_PlayerNameList.AddTail(pRoomData->m_PlayerNameList.GetNext(posj));
			}
	}
}

void CClientSocket::SendData(CData & data)
{
	if ( m_pArchiveOut == NULL ) return;
	data.Serialize(*m_pArchiveOut);
	m_pArchiveOut->Flush();
}

