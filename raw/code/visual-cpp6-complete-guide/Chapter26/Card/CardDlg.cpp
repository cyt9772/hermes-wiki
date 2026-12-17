// CardDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Card.h"
#include "CardDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

#define CARDWIDTH	71
#define CARDHEIGHT	96
#define MARGIN		20
#define GAP			10
#define YPOSMAN		260
#define YPOSCOM		70

//타이머 ID
#define IDT_DISTCARD 0	// 카드를 나누어 줌
#define IDT_DOCOMPUT 1	// 컴퓨터가 카드를 받음
#define IDT_LOSEGAME 2	// 게임에 진 경우
#define IDT_WINGAME  3	// 게임에 이긴 경우

/////////////////////////////////////////////////////////////////////////////
// CCardDlg dialog

CCardDlg::CCardDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CCardDlg::IDD, pParent)
{
	m_nWin = 5000;
	m_nManNum = m_nComputerNum = m_nManScore = m_nComputerScore = 0;
	m_nSequence = 0;
	for(int i=0 ; i<52 ; i++)
		m_bReleased[i] = FALSE;
}

void CCardDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	DDX_Control(pDX, IDC_PLAY, m_ctrlPlay);
	DDX_Control(pDX, IDC_STAND, m_ctrlStand);
	DDX_Control(pDX, IDC_HIT, m_ctrlHit);
}


BEGIN_MESSAGE_MAP(CCardDlg, CDialog)
	ON_WM_PAINT()
	ON_WM_TIMER()
	ON_BN_CLICKED(IDC_HIT, OnHit)
	ON_BN_CLICKED(IDC_PLAY, OnPlay)
	ON_BN_CLICKED(IDC_STAND, OnStand)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCardDlg message handlers

BOOL CCardDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();

	// 비트맵 파일 읽기
	m_bmpCard.LoadBitmap(IDB_CARD);
	m_bmpBackground.LoadBitmap(IDB_BLACKJACK);
	m_bmpLose.LoadBitmap(IDB_LOSE);
	m_bmpWin.LoadBitmap(IDB_WIN);
	m_bmpCardMask.LoadBitmap(IDB_CARDMASK);

	// 숫자 판넬 생성
	m_ManPanel.Create(120, 206, 2, this, 1);
	m_ComputerPanel.Create(120, 22, 2, this, 1);
	m_WinPanel.Create(540, 30, 6, this, 1);

	// 금액 표시
	m_WinPanel.SetValue(m_nWin);
	return TRUE;
}

void CCardDlg::GiveCard(BOOL bMan)
{
	int nCard;

	// 아직 나누어 주지 않은 카드를 무작위로 선택
	srand( GetCurrentTime());
	do
	{
		nCard = rand()*51/(RAND_MAX+1);
	} while(m_bReleased[nCard] != FALSE) ;
	m_bReleased[nCard] = TRUE;

	if(bMan)	// 사람에게 나누어 줄 때
	{
		// 사람이 받은 카드를 저장
		m_nManCard[m_nManNum] = nCard;
		// 받은 카드를 그려줌
		DrawCard(nCard, MARGIN+m_nManNum*(CARDWIDTH+GAP), YPOSMAN);
		m_nManNum++;
		// 점수 계산
		CalcScore(m_nManCard, m_nManNum, m_nManScore);
		// 점수 표시
		m_ManPanel.SetValue(m_nManScore);
	}
	else		// 컴퓨터에게 나누어 줄 때
	{
		// 컴퓨터에 대해서도 똑같은 작업
		m_nComputerCard[m_nComputerNum] = nCard;
		DrawCard(nCard, MARGIN+m_nComputerNum*(CARDWIDTH+GAP), YPOSCOM);
		m_nComputerNum++;
		CalcScore(m_nComputerCard, m_nComputerNum, m_nComputerScore);
		m_ComputerPanel.SetValue(m_nComputerScore);
	}
}

void CCardDlg::DrawCard(int nCard, int x, int y)
{
	int nX = nCard/13;
	int nY = nCard-13*nX;

	CClientDC dc(this);
	CDC MemDC;

	MemDC.CreateCompatibleDC(&dc);
	CBitmap *pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpCardMask);
	dc.BitBlt(x, y, CARDWIDTH, CARDHEIGHT, &MemDC, 0, 0, SRCAND);
	MemDC.SelectObject(m_bmpCard);
	dc.BitBlt(x, y, CARDWIDTH, CARDHEIGHT, &MemDC, nX*CARDWIDTH, nY*CARDHEIGHT, SRCPAINT);
	MemDC.SelectObject(pOldBitmap);
}

void CCardDlg::OnPaint() 
{
	CPaintDC dc(this); // device context for painting
	int i;
	CDC MemDC;

	// 배경 비트맵 그리기
	MemDC.CreateCompatibleDC(&dc);
	CBitmap *pOld = (CBitmap *)MemDC.SelectObject(&m_bmpBackground);

	dc.BitBlt(0, 0, 640, 460, &MemDC, 0, 0, SRCCOPY);

	MemDC.SelectObject(pOld);

	// 카드 다시 그리기
	for(i=0 ; i<m_nManNum ; i++)
		DrawCard(m_nManCard[i], MARGIN+i*(CARDWIDTH+GAP), YPOSMAN);

	for(i=0 ; i<m_nComputerNum ; i++)
		DrawCard(m_nComputerCard[i], MARGIN+i*(CARDWIDTH+GAP), YPOSCOM);
}

void CCardDlg::OnTimer(UINT nIDEvent) 
{
	switch(nIDEvent)
	{
		case IDT_DISTCARD:	DistributeCard();	break;
		case IDT_DOCOMPUT:	DoComputer();		break;
		case IDT_LOSEGAME:	LoseGame();		break;
		case IDT_WINGAME :	WinGame();			break;
	}
	CDialog::OnTimer(nIDEvent);
}

void CCardDlg::OnHit() 
{
	GiveCard(TRUE);
	m_ManPanel.SetValue(m_nManScore);
	CClientDC dc(this);
	CDC MemDC;
	MemDC.CreateCompatibleDC(&dc);

	if(m_nManScore == 21) OnStand();
	else if(m_nManScore > 21)
	{
		m_ctrlHit.ShowWindow(SW_HIDE);
		m_ctrlStand.ShowWindow(SW_HIDE);
		SetTimer(IDT_DOCOMPUT, 500, NULL);
	}
}

void CCardDlg::OnStand() 
{
	m_ctrlHit.ShowWindow(SW_HIDE);
	m_ctrlStand.ShowWindow(SW_HIDE);
	SetTimer(IDT_DOCOMPUT, 500, NULL);
}


void CCardDlg::OnPlay() 
{
	m_ctrlPlay.ShowWindow(SW_HIDE);
	InvalidateRect(NULL);
	m_nManNum = m_nComputerNum = m_nManScore = m_nComputerScore = 0;
	m_nSequence = 0;
	for(int i=0 ; i<52 ; i++)
		m_bReleased[i] = FALSE;

	SetTimer(IDT_DISTCARD, 500, NULL);
	
}

void CCardDlg::CalcScore(int *nCard, int &nNum, int &nScore)
{
	int nS;
	BOOL bAce[4];
	nScore = 0;

	bAce[0] = bAce[1] = bAce[2] = bAce[3] = FALSE;
	for(int i=0 ; i<nNum ; i++)
	{
		if(nCard[i] == 0) 
		{
			bAce[0] = TRUE;
			nScore += 11;
		}
		else if(nCard[i] == 13) 
		{
			bAce[1] = TRUE;
			nScore += 11;
		}
		else if(nCard[i] == 26) 
		{
			bAce[2] = TRUE;
			nScore += 11;
		}
		else if(nCard[i] == 39) 
		{
			bAce[3] = TRUE;
			nScore += 11;
		}
		else
		{
			nS = nCard[i] - 13*(nCard[i]/13)+1;
			if(nS > 10) nS = 10;
			nScore += nS;
		}
	}
	
	for(i=0 ; i<4 ; i++) if(nScore > 21 && bAce[i]) nScore -= 10;
}

void CCardDlg::DistributeCard()
{
	// 카드를 차례로 나누어 줌
	switch(m_nSequence)
	{
		case 0: GiveCard(TRUE);	 break;
		case 1: GiveCard(FALSE); break;
		case 2: GiveCard(TRUE);  break;
		case 3: KillTimer(IDT_DISTCARD);
				m_ctrlHit.ShowWindow(SW_SHOW);
				m_ctrlStand.ShowWindow(SW_SHOW);
				break;
	}
	m_nSequence++;
}

void CCardDlg::DoComputer()
{
	CClientDC dc(this);
	CDC MemDC;
	MemDC.CreateCompatibleDC(&dc);

	if(m_nManScore > 21)
	{
		KillTimer(IDT_DOCOMPUT);
		MemDC.SelectObject(m_bmpLose);
		dc.BitBlt(200, 200, 156,26, &MemDC, 0, 0, SRCCOPY);
		SetTimer(IDT_LOSEGAME, 2000, NULL);
	}
	else if(m_nComputerScore < 21 && 21-m_nManScore < 21-m_nComputerScore)
	{
		GiveCard(FALSE);
		m_ComputerPanel.SetValue(m_nComputerScore);
	}
	else 
	{
		KillTimer(IDT_DOCOMPUT);

		m_ComputerPanel.SetValue(m_nComputerScore);
		m_ctrlHit.ShowWindow(SW_HIDE);
		m_ctrlStand.ShowWindow(SW_HIDE);

		if(m_nComputerScore > 21)
		{
			MemDC.SelectObject(m_bmpWin);
			dc.BitBlt(200, 200, 226, 26, &MemDC, 0, 0, SRCCOPY);
			m_nWin *= 2;
			m_WinPanel.SetValue(m_nWin);

			SetTimer(IDT_WINGAME, 2000, NULL);
		}
		else if(21-m_nManScore < 21-m_nComputerScore)
		{
			MemDC.SelectObject(m_bmpWin);
			dc.BitBlt(200, 200, 226,26, &MemDC, 0, 0, SRCCOPY);
			m_nWin *= 2;
			m_WinPanel.SetValue(m_nWin);

			SetTimer(IDT_WINGAME, 2000, NULL);
		}
		else if(m_nManScore == m_nComputerScore) 
		{
			OnPlay();
		}
		else
		{
			MemDC.SelectObject(m_bmpLose);
			dc.BitBlt(200, 200, 156,26, &MemDC, 0, 0, SRCCOPY);
			SetTimer(IDT_LOSEGAME, 2000, NULL);
		}
	}

}

void CCardDlg::WinGame()
{
	CClientDC dc(this);
	CDC MemDC;
	MemDC.CreateCompatibleDC(&dc);

	KillTimer(IDT_WINGAME);
	MemDC.SelectObject(m_bmpBackground);
	dc.BitBlt(200, 200, 226,26, &MemDC, 200, 200, SRCCOPY);

	m_ctrlPlay.ShowWindow(SW_SHOW);
}

void CCardDlg::LoseGame()
{
	CClientDC dc(this);
	CDC MemDC;
	MemDC.CreateCompatibleDC(&dc);

	KillTimer(IDT_LOSEGAME);
	m_nWin = 0;
	MemDC.SelectObject(m_bmpBackground);
	dc.BitBlt(200, 200, 226,26, &MemDC, 200, 200, SRCCOPY);

	m_ctrlPlay.ShowWindow(SW_SHOW);
}
