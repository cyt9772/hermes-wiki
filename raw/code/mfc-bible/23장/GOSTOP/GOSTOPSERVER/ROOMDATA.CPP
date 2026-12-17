// RoomData.cpp : implementation file
//

#include "stdafx.h"
#include "GoStopServer.h"
#include "RoomData.h"
#include "Data.h"
#include <stdlib.h>
#include <time.h>

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CRoomData

IMPLEMENT_DYNCREATE(CRoomData, CCmdTarget)

CRoomData::CRoomData()
{
	m_OnGame = FALSE;
}

CRoomData::~CRoomData()
{
}


BEGIN_MESSAGE_MAP(CRoomData, CCmdTarget)
	//{{AFX_MSG_MAP(CRoomData)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CRoomData message handlers

extern MY_SCARD Card[48];

void CRoomData::StartGame()
{
	order = 0;
	for(int i=0; i<13; i++)
		m_Fuck[i] = FALSE;
	m_TurnCount = 0;
	ClearScore(m_Score1);
	ClearScore(m_Score2);
	ClearScore(m_Score3);
}

BOOL CRoomData::ShakeCard()
{
	StartGame();
	int i;
	for(i=1; i<49; i++)
	{
		m_TempDigit[i][0] = i;
		m_TempDigit[i][1] = FALSE;
	}

	srand((unsigned)time(NULL));
	i = 1;
	
	while(i < 49)
	{
		int RandomDigit = rand() % 48 + 1;
		if(m_TempDigit[RandomDigit][1] != TRUE)
		{
			m_TempDigit[i][0] = RandomDigit;
			m_TempDigit[RandomDigit][1] = TRUE;
			i++;
		}
	}	
	InitCard();
	m_Fuck[DetectFuck()] = TRUE;
	return DetectNagary();
}

void CRoomData::InitCard()
{
	int i = 0, j;
	CString str;

	m_Score1.m_MyCard.RemoveAll();
	for(j=0; j<7; j++)
	{
		str.Format("%d",m_TempDigit[++i][0]);
		m_Score1.m_MyCard.AddTail(str);
		m_Score1.DetectHeunDeul();
	}

	m_Score2.m_MyCard.RemoveAll();
	for(j=0; j<7; j++)
	{
		str.Format("%d",m_TempDigit[++i][0]);
		m_Score2.m_MyCard.AddTail(str);
		m_Score2.DetectHeunDeul();
	}

	m_Score3.m_MyCard.RemoveAll();
	for(j=0; j<7; j++)
	{
		str.Format("%d",m_TempDigit[++i][0]);
		m_Score3.m_MyCard.AddTail(str);
		m_Score3.DetectHeunDeul();
	}

	m_Forward.RemoveAll();
	for(j=0; j<6; j++)
	{
		str.Format("%d",m_TempDigit[++i][0]);
		m_Forward.AddTail(str);
	}

	m_Back.RemoveAll();
	for(j=0; j<21; j++)
	{
		str.Format("%d",m_TempDigit[++i][0]);
		m_Back.AddTail(str);
	}
}

int CRoomData::DetectFuck()
{
	POSITION posi;
	POSITION posj;
	int i,j;
	int result = 0;
	CString strSrc;
	CString strTemp;
	for(i = 0; i < m_Forward.GetCount() - 2; i++)
	{
		posi = m_Forward.FindIndex(i);
		strSrc = m_Forward.GetAt(posi);
		for(j = i + 1; j < m_Forward.GetCount(); j++)
		{
			posj = m_Forward.FindIndex(j);
			strTemp = m_Forward.GetAt(posj);
			if(strSrc == strTemp)
				result++;
		}
		if(result == 3)
			break;
		else
			result = 0;
	}
	return (result == 3) ? Card[atoi(strSrc)].Kind :  0;	
}

BOOL CRoomData::DetectNagary()
{
	POSITION posi;
	POSITION posj;
	int i,j;
	int result = 0;
	CString strSrc;
	CString strTemp;
	for(i = 0; i < m_Forward.GetCount() - 3; i++)
	{
		posi = m_Forward.FindIndex(i);
		strSrc = m_Forward.GetAt(posi);
		for(j = i + 1; j < m_Forward.GetCount(); j++)
		{
			posj = m_Forward.FindIndex(j);
			strTemp = m_Forward.GetAt(posj);
			if(strSrc == strTemp)
				result++;
		}
		if(result == 4)
			break;
		else
			result = 0;
	}
	return (result == 4) ? TRUE :  FALSE;
}

BOOL CRoomData::Play()
{
	switch(order)
	{
	case 0:
		if(m_order1)
		{
			Think(m_Score1);
			return TRUE;
		}
	break;
	case 1:
		if(m_order2)
		{
			Think(m_Score2);
			return TRUE;
		}
	break;
	case 2:
		if(m_order3)
		{
			Think(m_Score3);
			return TRUE;
		}
	break;
	}
	return FALSE;
}

void CRoomData::Think(CScore& myScore)
{
	POSITION posi,posj;
	BOOL flag1,flag2;
	CString str;
	int ownCard,gainCard,ownBackCard,gainBackCard;
	int ownKind,gainKind,ownBackKind,gainBackKind;
	int score;
	int i,j;

	flag1 = FALSE;
	posi = myScore.m_MyCard.GetHeadPosition();
	while(posi != NULL)
	{
		ownCard = atoi(myScore.m_MyCard.GetNext(posi));
		ownKind = Card[ownCard].Kind;
		posj = m_Forward.GetHeadPosition();
		while(posj != NULL)
		{
			gainCard = atoi(m_Forward.GetNext(posj));
			gainKind = Card[gainCard].Kind;
			if(ownKind == gainKind)
			{
				flag1 = TRUE;
				break;
			}
		}
		if(flag1)
			break;
	}

	if(flag1)
	{
		myScore.SetScore(ownCard);
		myScore.SetScore(gainCard);
		str.Format("%d",ownCard);
		posi = myScore.m_MyCard.Find(str);
		myScore.m_MyCard.RemoveAt(posi);
		m_SendData.AddTail(str);
		str.Format("%d",gainCard);
		posj = m_Forward.Find(str);
		m_Forward.RemoveAt(posj);
		m_SendData.AddTail(str);
	}
	else
	{
		str = DecideMyCard(myScore);
		posi = myScore.m_MyCard.Find(str);
		myScore.m_MyCard.RemoveAt(posi);
		m_Forward.AddTail(str);
		m_SendData.AddTail(str);
		str = "";
		m_SendData.AddTail(str);
	}


	flag2 = FALSE;
	ownBackCard = atoi(m_Back.GetTail());
	ownBackKind = Card[ownBackCard].Kind;
	posj = m_Forward.GetHeadPosition();
	while(posj != NULL)
	{
		gainBackCard = atoi(m_Forward.GetNext(posj));
		gainBackKind = Card[gainBackCard].Kind;
		if(ownBackKind == gainBackKind)
		{
			flag2 = TRUE;
			break;
		}
	}
	if(flag2)
	{
		myScore.SetScore(ownBackCard);
		myScore.SetScore(gainBackCard);
		m_Back.RemoveTail();
		str.Format("%d",ownBackCard);
		m_SendData.AddTail(str);
		str.Format("%d",gainBackCard);
		posj = m_Forward.Find(str);
		m_Forward.RemoveAt(posj);
		m_SendData.AddTail(str);
	}
	else
	{
		m_Back.RemoveTail();
		str.Format("%d",ownBackCard);
		m_Forward.AddTail(str);
		m_SendData.AddTail(str);
		str = "";
		m_SendData.AddTail(str);
	}

	if((ownKind == ownBackKind) && (gainKind == gainBackKind) && flag1 && flag2)
	{
		score = myScore.ComputeScore();
		if(score >= 3 && flag1 && flag2)
			m_PlayCode = DecideGoStop(myScore) ? GAME_GO : GAME_STOP;
		else
			m_PlayCode = GAME_TADAK;
		return;
	}

	if((ownKind == gainKind) && (ownKind == ownBackKind) && flag1)
	{
		m_PlayCode = GAME_FUCK;
		m_Fuck[ownKind] = TRUE;
		str.Format("%d",ownCard);
		m_Forward.AddTail(str);
		str.Format("%d",gainCard);
		m_Forward.AddTail(str);
		myScore.ResetScore(ownCard);
		myScore.ResetScore(gainCard);
		myScore.ResetScore(ownBackCard);
		return;
	}

	if((ownKind == gainKind) && m_Fuck[(ownKind)] && flag1)

	{
		j = m_Forward.GetCount();
		for(i = 0; 	i < j ; i++)
		{
			posi = m_Forward.FindIndex(i);
			str = m_Forward.GetAt(posi);
			if(gainKind == Card[atoi(str)].Kind)
			{
				m_Forward.RemoveAt(posi);
				myScore.SetScore(atoi(str));
				j--;
			}
		}
		if(m_TurnCount < 6)
			StealCard(&myScore);
		score = myScore.ComputeScore();
		if(score >= 3 && flag1)
			m_PlayCode = DecideGoStop(myScore) ? GAME_GO : GAME_STOP;
		else
			m_PlayCode = GAME_GET_FUCK;
		return;
	}

	if((ownBackKind == gainBackKind) && m_Fuck[(ownBackKind)] && flag2)

	{
		j = m_Forward.GetCount();
		for(i = 0; 	i < j ; i++)
		{
			posj = m_Forward.FindIndex(i);
			str = m_Forward.GetAt(posj);
			if(gainKind == Card[atoi(str)].Kind)
			{
				m_Forward.RemoveAt(posj);
				myScore.SetScore(atoi(str));
				j--;
			}
		}
		if(m_TurnCount < 6)
			StealCard(&myScore);
		score = myScore.ComputeScore();
		if(score >= 3 && flag2)
			m_PlayCode = DecideGoStop(myScore) ? GAME_GO : GAME_STOP;
		else
			m_PlayCode = GAME_GET_FUCK;
		return;
	}

	if((ownKind == ownBackKind) && !flag1 && flag2)
	{
		score = myScore.ComputeScore();
		if(score >= 3 && !flag1 && !flag2)
			m_PlayCode = DecideGoStop(myScore) ? GAME_GO : GAME_STOP;
		else
			m_PlayCode = GAME_JOCK;
		return;
	}

	if((flag1 || flag2) && m_Forward.GetCount() == 0)
	{
		if(m_TurnCount < 6)
			StealCard(&myScore);
		score = myScore.ComputeScore();
		if(score >= 3 && !flag1 && !flag2)
			m_PlayCode = DecideGoStop(myScore) ? GAME_GO : GAME_STOP;
		else
			m_PlayCode = GAME_PAN_SEUL;
		return;
	}

	score = myScore.ComputeScore();
	if(score >= 3 && (flag1 || flag2))
		m_PlayCode = DecideGoStop(myScore) ? GAME_GO : GAME_STOP;
	else
		m_PlayCode = GAME_GENERAL;
}

void CRoomData::ReceiveData(CData * pData)
{
	CString str1,str2,str3,str4,strTemp;
	POSITION pos;
	CScore* myScore;
	int i,j;
	switch(order)
	{
	case 0:
		myScore = &m_Score1;
	break;
	case 1:
		myScore = &m_Score2;
	break;
	case 2:
		myScore = &m_Score3;
	break;
	}
	pos = pData->m_SendData.FindIndex(0);
	str1 = pData->m_SendData.GetAt(pos);
	pos = pData->m_SendData.FindIndex(1);
	str2 = pData->m_SendData.GetAt(pos);
	pos = pData->m_SendData.FindIndex(2);
	str3 = pData->m_SendData.GetAt(pos);
	pos = pData->m_SendData.FindIndex(3);
	str4 = pData->m_SendData.GetAt(pos);

	switch(pData->m_PlayCode)
	{
	case GAME_FUCK:
		m_Fuck[Card[atoi(str1)].Kind] == TRUE;
		m_Forward.AddTail(str1);
		m_Back.RemoveTail();
		m_Forward.AddTail(str3);
	break;
	case GAME_GET_FUCK:
		if(m_Fuck[Card[atoi(str1)].Kind] == TRUE)
		{
			j = m_Forward.GetCount();
			for(i = 0; i < j; i++)
			{
				pos = m_Forward.FindIndex(i);
				strTemp = m_Forward.GetAt(pos);
				if(Card[atoi(str1)].Kind == Card[atoi(strTemp)].Kind)
				{
					m_Forward.RemoveAt(pos);
					myScore->SetScore(atoi(strTemp));
					j--;
				}
			}
			if(str4 == "")
			{
				str3 = m_Back.GetTail();
				m_Back.RemoveTail();
				m_Forward.AddTail(str3);
			}
			else
			{
				myScore->SetScore(atoi(str3));
				myScore->SetScore(atoi(str4));
				m_Back.RemoveTail();
				pos = m_Forward.Find(str4);
				m_Forward.RemoveAt(pos);
			}
		}
		if(m_Fuck[Card[atoi(str3)].Kind] == TRUE)
		{
			j = m_Forward.GetCount();
			for(i = 0; i < j; i++)
			{
				pos = m_Forward.FindIndex(i);
				strTemp = m_Forward.GetAt(pos);
				if(Card[atoi(str3)].Kind == Card[atoi(strTemp)].Kind)
				{
					m_Forward.RemoveAt(pos);
					myScore->SetScore(atoi(strTemp));
					j--;
				}
			}
			if(str2 == "")
			{
				str2 = m_Back.GetTail();
				m_Back.RemoveTail();
				m_Forward.AddTail(str2);
			}
			else
			{
				myScore->SetScore(atoi(str1));
				myScore->SetScore(atoi(str2));
				pos = m_Forward.Find(str2);
				m_Forward.RemoveAt(pos);
			}
		}
		if(m_TurnCount < 6)
			StealCard(myScore);
	break;
	case GAME_JOCK:
		myScore->SetScore(atoi(str1));
		myScore->SetScore(atoi(str3));
		m_Back.RemoveTail();
	break;
	default:
		if(str2 == "")
		{
			m_Forward.AddTail(str1);
		}
		else
		{
			myScore->SetScore(atoi(str1));
			myScore->SetScore(atoi(str2));
			pos = m_Forward.Find(str2);
			m_Forward.RemoveAt(pos);
		}
		if(str4 == "")
		{
			str3 = m_Back.GetTail();
			m_Back.RemoveTail();
			m_Forward.AddTail(str3);
		}
		else
		{
			myScore->SetScore(atoi(str3));
			myScore->SetScore(atoi(str4));
			m_Back.RemoveTail();
			pos = m_Forward.Find(str4);
			m_Forward.RemoveAt(pos);
		}
	if(m_Forward.GetCount() == 0 && m_TurnCount < 6 &&(str2 != "" || str4 != ""))
		StealCard(myScore);
	break;
	}
	myScore = NULL;
}


BOOL CRoomData::DecideGoStop(CScore& myScore)
{
	POSITION posi,posj;
	BOOL flag1,flag2;
	int ownCard,gainCard;
	int ownKind,gainKind;
	int score;

	flag1 = flag2 = FALSE;
	posi = myScore.m_MyCard.GetHeadPosition();
	while(posi != NULL)
	{
		ownCard = atoi(myScore.m_MyCard.GetNext(posi));
		ownKind = Card[ownCard].Kind;
		posj = m_Forward.GetHeadPosition();
		while(posj != NULL)
		{
			gainCard = atoi(m_Forward.GetNext(posj));
			gainKind = Card[gainCard].Kind;
			if(ownKind == gainKind)
			{
				flag1 = TRUE;
				break;
			}
		}
		if(flag1)
			break;
	}
	if(!m_order1)
	{
		score = m_Score1.ComputeScore();
		if(score >= 2)
			flag2 = FALSE;
	}
	if(!m_order2)
	{
		score = m_Score2.ComputeScore();
		if(score >= 2)
			flag2 = FALSE;
	}
	if(!m_order3)
	{
		score = m_Score3.ComputeScore();
		if(score >= 2)
			flag2 = FALSE;
	}

	if(flag1 && flag2)
	{
		myScore.m_GoCount++;
		return TRUE; 
	}
	else 
		return FALSE;
}

CString CRoomData::DecideMyCard(CScore & myScore)
{
	POSITION posi;
	POSITION posj;
	int i,j;
	int result = 0;
	CString strSrc;
	CString strTemp;
	int count = myScore.m_MyCard.GetCount();
	if(count <= 2)
	{
		posi = myScore.m_MyCard.FindIndex(0);
		strSrc = myScore.m_MyCard.GetAt(posi);
		return strSrc;
	}
	for(i = 0; i < count - 2; i++)
	{
		posi = myScore.m_MyCard.FindIndex(i);
		strSrc = myScore.m_MyCard.GetAt(posi);
		for(j = i + 1; j < count - 1; j++)
		{
			posj = myScore.m_MyCard.FindIndex(j);
			strTemp = myScore.m_MyCard.GetAt(posj);
			if(strSrc == strTemp)
				result++;
		}
		if(result == 2)
			break;
		else
			result = 0;
	}
	return strSrc;	
}


void CRoomData::StealCard(CScore* myScore)
{
	int count=0;
	if(myScore != &m_Score1)
	{
		if(m_Score1.m_Pee != 0)
			count++;
		if(m_Score1.m_Pee == 2 && m_Score1.m_SangPee == 1)
			count++;
	}

	if(myScore != &m_Score2)
	{
		if(m_Score2.m_Pee != 0)
			count++;
		if(m_Score2.m_Pee == 2 && m_Score2.m_SangPee == 1)
			count++;
	}

	if(myScore != &m_Score3)
	{
		if(m_Score3.m_Pee != 0)
			count++;
		if(m_Score3.m_Pee == 2 && m_Score3.m_SangPee == 1)
			count++;
	}
	myScore->m_Pee += count;	
}

void CRoomData::ClearScore(CScore & clrScore)
{
	clrScore.m_GoCount = 1;
	clrScore.m_Kwang = 0;
	clrScore.m_HongDan = 0;
	clrScore.m_Pee = 0;
	clrScore.m_ChungDan = 0;
	clrScore.m_ChoDan = 0;
	clrScore.m_MangTong = 0;
	clrScore.m_Thee = 0;
	clrScore.m_Godori = 0;
	clrScore.m_SangPee = 0;
	clrScore.m_KukJin = FALSE;
	clrScore.m_BeeKwang = FALSE;
	clrScore.m_HeunDeul = FALSE;
}
