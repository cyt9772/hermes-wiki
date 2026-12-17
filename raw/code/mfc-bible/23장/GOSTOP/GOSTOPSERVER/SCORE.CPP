// Score.cpp: implementation of the CScore class.
//
//////////////////////////////////////////////////////////////////////

#include "stdafx.h"
#include "GoStopServer.h"
#include "Score.h"

#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[]=__FILE__;
#define new DEBUG_NEW
#endif

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////
extern MY_SCARD Card[48];

CScore::CScore()
{
	m_GoCount = 1;
	m_Kwang = 0;
	m_HongDan = 0;
	m_Pee = 0;
	m_ChungDan = 0;
	m_ChoDan = 0;
	m_MangTong = 0;
	m_Thee = 0;
	m_Godori = 0;
	m_SangPee = 0;
	m_KukJin = FALSE;
	m_BeeKwang = FALSE;
	m_HeunDeul = FALSE;
}

CScore::~CScore()
{

}

int CScore::ComputeScore()
{	
	int Score = 0;
	int Multiply = 1;
	Score = (m_Kwang >= 3) ? m_Kwang : 0;
	Score = (m_Kwang == 3 && m_BeeKwang) ? Score - 1 : Score;
	Score = (m_HongDan == 3) ? Score + 3 : Score;
	Score = (m_Pee >= 10) ? Score + (m_Pee - 9) : Score;
	Score = (m_ChungDan == 3) ? Score + 3 : Score;
	Score = (m_ChoDan == 3) ? Score + 3 : Score;
	Score = (m_MangTong >= 5) ? Score + (m_MangTong - 4) : Score;
	Score = (m_Thee >= 5) ? Score + (m_Thee - 4) : Score;
	Score = (m_Godori == 3) ? Score + 5 : Score;
	if(m_GoCount != 1) Score += m_GoCount - 1;
	if(Score >= 3 && m_HeunDeul) Multiply++;
	if(m_MangTong >= 7) Multiply++;
	if(m_GoCount >= 3) Multiply++;
	return Score * Multiply;
}

void CScore::SetScore(int CardNum)
{
	switch(Card[CardNum].Type)
	{
	case KWANG:
		m_Kwang++;
		break;
	case HONG_DAN:
		m_Thee++;
		m_HongDan++;
		break;
	case PEE:
		m_Pee++;
		break;
	case CHUNG_DAN:
		m_Thee++;
		m_ChungDan++;
		break;
	case CHO_DAN:
		m_Thee++;
		m_ChoDan++;
		break;
	case MANG_TONG:
		m_MangTong++;
		break;
	case THEE:
		m_Thee++;
		break;
	case GODORI:
		m_MangTong++;
		m_Godori++;
		break;
	case SANG_PEE:
		m_Pee += 2;
		m_SangPee++;
		break;
	case KUK_JIN:
		m_MangTong++;
		m_KukJin = TRUE;
		break;
	case BEE_KWANG:
		m_Kwang++;
		m_BeeKwang = TRUE;
		break;
	}
}

void CScore::DetectHeunDeul()
{
	POSITION posi;
	POSITION posj;
	int i,j;
	int result = 0;
	CString strSrc;
	CString strTemp;
	for(i = 0; i < m_MyCard.GetCount() - 2; i++)
	{
		posi = m_MyCard.FindIndex(i);
		strSrc = m_MyCard.GetAt(posi);
		for(j = i + 1; j < m_MyCard.GetCount(); j++)
		{
			posj = m_MyCard.FindIndex(j);
			strTemp = m_MyCard.GetAt(posj);
			if(strSrc == strTemp)
				result++;
		}
		if(result == 3)
			break;
		else
			result = 0;
	}
	m_HeunDeul = (result == 3) ? TRUE :  FALSE;	
}

void CScore::ResetScore(int CardNum)
{
	switch(Card[CardNum].Type)
	{
	case KWANG:
		m_Kwang--;
		break;
	case HONG_DAN:
		m_Thee--;
		m_HongDan--;
		break;
	case PEE:
		m_Pee--;
		break;
	case CHUNG_DAN:
		m_Thee--;
		m_ChungDan--;
		break;
	case CHO_DAN:
		m_Thee--;
		m_ChoDan--;
		break;
	case MANG_TONG:
		m_MangTong--;
		break;
	case THEE:
		m_Thee--;
		break;
	case GODORI:
		m_MangTong--;
		m_Godori--;
		break;
	case SANG_PEE:
		m_Pee -= 2;
		m_SangPee--;
		break;
	case KUK_JIN:
		m_MangTong--;
		m_KukJin = FALSE;
		break;
	case BEE_KWANG:
		m_Kwang--;
		m_BeeKwang = FALSE;
		break;
	}
}

