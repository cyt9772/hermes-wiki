// OthelloDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Othello.h"
#include "OthelloDlg.h"
#include "RankDlg.h"
#include "NameDlg.h"
#include "ConnectDlg.h"
#include "Data.h"
#include "MessageDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

/////////////////////////////////////////////////////////////////////////////
// CAboutDlg dialog used for App About

//말의 상태를 나타냄
#define HUMAN		0
#define COMPUTER	5
#define EMPTY		10		// 아무것도 없는 경우
#define OFFBOARD	11		// 말판 경계선
#define ACTIVATE	12		// 변해야 하는 경우

#define CHANGESTONESPEED	200

#define MOVESTONE	0
#define MESSAGE		1
//Timer ID
#define SHOWTYPE	0
#define CHANGESTONE	1

#define CENTER	318
static int GY[] = {156, 179, 204, 232, 264, 300, 341, 389, 435};
static int GX[] = {38, 40, 43, 46, 49, 52, 56, 61};
static int PY[] = {31, 33, 35, 39, 41, 50, 53, 52};
static int PX[] = {39, 41, 43, 45, 47, 51, 55, 57};

BOOL m_bSound;

static void PlaySound(LPCTSTR lpszSound)
{
	if(m_bSound)
	{
		HRSRC hRes; // resource handle to wave file
		HGLOBAL hData;
		BOOL bOk = FALSE;
		if ((hRes = ::FindResource(AfxGetResourceHandle(), lpszSound,
		  _T("WAVE"))) != NULL &&
		  (hData = ::LoadResource(AfxGetResourceHandle(), hRes)) != NULL)
		{
			// found the resource, play it
			bOk = sndPlaySound((LPCTSTR)::LockResource(hData),
				SND_MEMORY|SND_ASYNC|SND_NODEFAULT);
			FreeResource(hData);
		}
	}
}

inline static void PlaySound(UINT nIDS)
	{ PlaySound(MAKEINTRESOURCE(nIDS)); }

/////////////////////////////////////////////////////////////////////////////
// COthelloDlg dialog

COthelloDlg::COthelloDlg(CWnd* pParent /*=NULL*/)
	: CDialog(COthelloDlg::IDD, pParent)
{
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
	m_nCurType = HUMAN;
	m_nAnim = 0;
	m_nIncrease = 1;
}

void COthelloDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(COthelloDlg, CDialog)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_WM_DESTROY()
	ON_WM_TIMER()
	ON_WM_LBUTTONDOWN()
	ON_COMMAND(ID_NEWGAME, OnNewgame)
	ON_COMMAND(IDM_RANK, OnRank)
	ON_COMMAND(IDM_SOUND, OnSound)
	ON_COMMAND(ID_CONNECT, OnConnect)
	ON_COMMAND(ID_MESSAGE, OnMessage)
	ON_MESSAGE(UM_ACCEPT, OnAccept)
	ON_MESSAGE(UM_DATARECEIVE, OnReceive)
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// COthelloDlg member function
void COthelloDlg::DrawBackground()
{
	CClientDC dc(this);
	CDC MemDC;
	CBitmap *pOldBitmap;

	MemDC.CreateCompatibleDC(&dc);
	pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpBack);
	dc.BitBlt(0, 0, 634, 436, &MemDC, 0, 0, SRCCOPY);
	MemDC.SelectObject(pOldBitmap);
}

void COthelloDlg::DrawObject(int y, int x)
{
	if(y>1)
		RealDrawObject(y-1, x);
	else
	{
		CClientDC dc(this);
		CDC MemDC;
		CBitmap *pOldBitmap;

		MemDC.CreateCompatibleDC(&dc);
		pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpBack);
		dc.BitBlt(170, 140, 295, 15, &MemDC, 170, 140, SRCCOPY);
		MemDC.SelectObject(pOldBitmap);
	}
	RealDrawObject(y, x);
}

void COthelloDlg::ShowCurType()
{
	CClientDC dc(this);
	CDC MemDC;
	CBitmap *pOldBitmap;

	MemDC.CreateCompatibleDC(&dc);

	if(m_nCurType == HUMAN)
	{
		pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpRed);
		dc.BitBlt(220, 75, 55, 55, &MemDC, 55*m_nAnim, 0, SRCCOPY);
	}
	else
	{
		pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpGreen);
		dc.BitBlt(358, 75, 55, 55, &MemDC, 55*m_nAnim, 0, SRCCOPY);
	}

	MemDC.SelectObject(pOldBitmap);

	m_nAnim+=m_nIncrease;
	if(m_nAnim > 7) //m_nIncrease = -1;
		m_nAnim = 0;
	else if(m_nAnim <= 0) m_nIncrease = 1;
}

void COthelloDlg::RealDrawObject(int y, int x)
{
	CClientDC dc(this);
	CDC MemDC, MemDCTemp;
	CBitmap *pOB1, *pOB2, MemBmp;

	MemDC.CreateCompatibleDC(&dc);
	MemDCTemp.CreateCompatibleDC(&dc);

	MemBmp.CreateCompatibleBitmap(&dc, PX[y-1], PY[y-1]);

	int nDrawX = CENTER + (x-5)*GX[y-1] + GX[y-1]/2 - PX[y-1]/2;
	int nDrawY = (GY[y-1]+GY[y])/2 - PY[y-1]/2 - 6;

	pOB1 = (CBitmap *)MemDCTemp.SelectObject(&m_bmpBack);
	pOB2 = (CBitmap *)MemDC.SelectObject(&MemBmp);

	//copy background
	//MemDC.BitBlt(0, 0, PX[y-1], PY[y-1], &MemDCTemp, nDrawX, nDrawY, SRCCOPY);
	MemDC.BitBlt(0, 0, PX[y-1], 6, &dc, nDrawX, nDrawY, SRCCOPY);
	MemDC.BitBlt(0, 6, PX[y-1], PY[y-1], &MemDCTemp, nDrawX, nDrawY+6, SRCCOPY);

	int nType = m_nGame[y][x];
	if(nType == ACTIVATE) nType = m_nCurType;

	if(nType != OFFBOARD && nType != EMPTY)
	{
		//draw mask
		MemDCTemp.SelectObject(&m_bmpM[y-1]);
		MemDC.BitBlt(0, 0, PX[y-1], PY[y-1], &MemDCTemp, PX[y-1]*nType, 0, SRCPAINT);

		//draw chip
		MemDCTemp.SelectObject(&m_bmpP[y-1]);
		MemDC.BitBlt(0, 0, PX[y-1], PY[y-1], &MemDCTemp, PX[y-1]*nType, 0, SRCAND);
	}
	dc.BitBlt(nDrawX, nDrawY, PX[y-1], PY[y-1], &MemDC, 0, 0, SRCCOPY);
	
	MemDCTemp.SelectObject(pOB1);
	MemDC.SelectObject(pOB2);
}

void COthelloDlg::Score()
{
	int nHuman=0, nComputer=0;
	int x, y;

	for(y=1 ; y<9 ; y++)
	for(x=1 ; x<9 ; x++)
	{
		if(m_nGame[y][x] == HUMAN) nHuman++;
		else if(m_nGame[y][x] == COMPUTER) nComputer++;
	}

	CClientDC dc(this);
	CDC MemDC;
	CBitmap *pOldBitmap;

	MemDC.CreateCompatibleDC(&dc);

	pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpScore);

	dc.BitBlt(279, 92, 12, 18, &MemDC, (nHuman/10)*12, 0, SRCCOPY);
	dc.BitBlt(291, 92, 12, 18, &MemDC, (nHuman%10)*12, 0, SRCCOPY);
	dc.BitBlt(324, 92, 12, 18, &MemDC, (nComputer/10)*12, 0, SRCCOPY);
	dc.BitBlt(336, 92, 12, 18, &MemDC, (nComputer%10)*12, 0, SRCCOPY);

	MemDC.SelectObject(pOldBitmap);
}

BOOL COthelloDlg::CheckForfeit(int nType)
{
	int x, y;
	for(y=1 ; y<9 ; y++)
	for(x=1 ; x<9 ; x++)
	{
		if(LegalMove(y, x, nType, FALSE)) 
			return FALSE;
	}
	
	return TRUE;
}

BOOL COthelloDlg::CheckGameOver()
{
	if(CheckForfeit(HUMAN) && CheckForfeit(COMPUTER)) return TRUE;
	return FALSE;
}

void COthelloDlg::InitGame()
{
	KillTimer(SHOWTYPE);
	KillTimer(CHANGESTONE);

	MSG msg;
	while(::PeekMessage(&msg, m_hWnd, WM_TIMER, WM_TIMER, PM_REMOVE));

	int i, j;
	for(i=0 ; i<10 ; i++)
	{
		m_nGame[i][0] = OFFBOARD;
		m_nGame[i][9] = OFFBOARD;
		m_nGame[0][i] = OFFBOARD;
		m_nGame[9][i] = OFFBOARD;
	}

	for(i=1 ; i<9 ; i++)
	for(j=1 ; j<9 ; j++)
	{
		m_nGame[i][j] = EMPTY;
	}

	m_nGame[4][4] = m_nCurType;
	m_nGame[5][5] = m_nCurType;
	m_nGame[4][5] = GetOtherType(m_nCurType);
	m_nGame[5][4] = GetOtherType(m_nCurType);

	SetTimer(SHOWTYPE, 300, NULL);
}

BOOL COthelloDlg::LegalMove(int y, int x, int nType, BOOL bFlip)
{
	int i, j;
	BOOL bLegal = FALSE;
	int nStepCount;
	int nOtherType = GetOtherType(nType);
	int nNext = GetNext(nType);

	if(m_nGame[y][x] != EMPTY) return FALSE;

	// 여덟 방향 주위를 살펴봄
	for(int xdir=-1 ; xdir<2 ; xdir++)
	for(int ydir=-1 ; ydir<2 ; ydir++)
	{
		nStepCount = 0;
		// 양쪽으로 포위할 수 있는 상대방 말이 있는지 봄
		do
		{
			nStepCount++;
			i = x+nStepCount*xdir;
			j = y+nStepCount*ydir;
		} while ( i>0 && i<9 && j>0 && j<9 && m_nGame[j][i] == nOtherType);

		if(i>0 && i<9 && j>0 && j<9 && nStepCount>1 && m_nGame[j][i]==nType)
		{
			bLegal = TRUE;
			if(bFlip)
			{
				// 말 바꾸기
				for(int k=1 ; k<nStepCount ; k++)
					m_nGame[y+ydir*k][x+xdir*k] = ACTIVATE;
				SetTimer(CHANGESTONE, CHANGESTONESPEED, NULL);
			}
		}
	}
	return bLegal;
} 

void COthelloDlg::Forfeit()
{
	MSG msg;
	while(::PeekMessage(&msg, m_hWnd, WM_TIMER, WM_TIMER, PM_REMOVE));

	if(m_nCurType == HUMAN) 
		AfxMessageBox("당신이 말을 놓을 자리가 하나도 없습니다.\n상대방에게 기회가 넘어갑니다.");
	else
		AfxMessageBox("상대방이 말을 놓을 자리가 하나도 없습니다.\n당신에게게 기회가 넘어갑니다.");

	m_nCurType = GetOtherType(m_nCurType);
}

void COthelloDlg::GameOver()
{
	KillTimer(SHOWTYPE);
	KillTimer(CHANGESTONE);

	MSG msg;
	while(::PeekMessage(&msg, m_hWnd, WM_TIMER, WM_TIMER, PM_REMOVE));

	AfxMessageBox("게임이 끝났습니다.");

	int x, y;
	int nCount = 0;
	int nHuman=0, nComputer=0;

	//점수 계산
	for(y=1 ; y<9 ; y++)
	for(x=1 ; x<9 ; x++)
	{
		if(m_nGame[y][x] == HUMAN) nHuman++;
		else if(m_nGame[y][x] == COMPUTER) nComputer++;
	}
	//비우고
	for(x=1 ; x<9 ; x++)
	for(y=1 ; y<9 ; y++)
	{
		m_nGame[y][x] = EMPTY;
		RealDrawObject(y, x);
	}

	//다시 그리기
	PlaySound(IDR_END);
	for(x=1 ; x<9 ; x++)
	for(y=1 ; y<9 ; y++)
	{
		if(nCount < nHuman)
		{
			m_nGame[y][x] = HUMAN;
			nCount++;
			RealDrawObject(y, x);
			Sleep(30);
		}
	}

	PlaySound(IDR_END);
	nCount = 0;
	for(x=8 ; x>=1 ; x--)
	for(y=8 ; y>=1 ; y--)
	{
		if(nCount < nComputer)
		{
			m_nGame[y][x] = COMPUTER;
			nCount++;
			RealDrawObject(y, x);
			Sleep(30);
		}
	}
	if(nHuman > nComputer)
	{
		PlaySound(IDR_CLAP);
		AfxMessageBox("축하합니다. 당신이 이겼습니다.");

		int i, j;
		if(m_nRank[9] < nHuman)
		{
			CNameDlg NameDlg;
			NameDlg.DoModal();

			for(i=0 ; i<10 ; i++)
				if(m_nRank[i] < nHuman) break;
		
			for(j=8 ; j>=i ; j--)
			{
				m_nRank[j+1] = m_nRank[j];
				m_nRank2[j+1] = m_nRank2[j];
				m_strRank[j+1] = m_strRank[j];
			}

			m_nRank[i] = nHuman;
			m_nRank2[i] = nComputer;
			m_strRank[i] = NameDlg.m_strName;

			COthelloApp *pApp = (COthelloApp *)AfxGetApp();
			CString str;
			for(i=0 ; i<10 ; i++)
			{
				str.Format("Name%d", i);
				pApp->WriteProfileString("Rank", str, m_strRank[i]);
				str.Format("Score%d", i);
				pApp->WriteProfileInt("Rank", str, m_nRank[i]);
				str.Format("Score2%d", i);
				pApp->WriteProfileInt("Rank", str, m_nRank2[i]);
			}

			CRankDlg RankDlg;
			
			for(i=0 ; i<10 ; i++)
			{
				RankDlg.m_strName[i] = m_strRank[i];
				RankDlg.m_strScore[i].Format("%d:%d", m_nRank[i], m_nRank2[i]);
			}
			RankDlg.DoModal();
		}
	}
	else if(nHuman == nComputer)
		AfxMessageBox("비겼습니다.");
	else AfxMessageBox("컴퓨터가 이겼습니다. 다시 도전해 보십시오.");
}


BOOL COthelloDlg::Computer()
{
	BOOL bFound = FALSE;
	int x, y;

	// 첫번째로 유리한 위치를 체크
	if(LegalMove(1, 1, COMPUTER, TRUE))
	{
		m_nGame[1][1] = COMPUTER;
		RealDrawObject(1, 1);
		bFound = TRUE;
	}
	if(!bFound && LegalMove(8, 8, COMPUTER, TRUE))
	{
		m_nGame[8][8] = COMPUTER;
		RealDrawObject(8, 8);
		bFound = TRUE;
	}
	if(!bFound && LegalMove(1, 8, COMPUTER, TRUE))
	{
		m_nGame[1][8] = COMPUTER;
		RealDrawObject(1, 8);
		bFound = TRUE;
	}
	if(!bFound && LegalMove(8, 1, COMPUTER, TRUE))
	{
		m_nGame[8][1] = COMPUTER;
		RealDrawObject(8, 1);
		bFound = TRUE;
	}

	// 두번째로 유리한 위치를 체크
	x=3;
	while(!bFound && x<7)
	{
		y=3;
		while(!bFound && y<7)
		{
			if(LegalMove(y, x, COMPUTER, TRUE))
			{
				m_nGame[y][x] = COMPUTER;
				RealDrawObject(y, x);
				bFound = TRUE;
			}
			y++;
		}
		x++;
	}

	// 세번째로 유리한 위치를 체크
	x=3;
	while(!bFound && x<7)
	{
		if(LegalMove(1, x, COMPUTER, TRUE))
		{
			m_nGame[1][x] = COMPUTER;
			RealDrawObject(1, x);
			bFound = TRUE;
		}
		if(!bFound && LegalMove(8, x, COMPUTER, TRUE))
		{
			m_nGame[8][x] = COMPUTER;
			RealDrawObject(8, x);
			bFound = TRUE;
		}
		if(!bFound && LegalMove(x, 1, COMPUTER, TRUE))
		{
			m_nGame[x][1] = COMPUTER;
			RealDrawObject(x, 1);
			bFound = TRUE;
		}
		if(!bFound && LegalMove(x, 8, COMPUTER, TRUE))
		{
			m_nGame[x][8] = COMPUTER;
			RealDrawObject(x, 8);
			bFound = TRUE;
		}
		x++;
	}

	// 네번째로 유리한 위치를 체크
	x=3;
	while(!bFound && x<7)
	{
		if(LegalMove(2, x, COMPUTER, TRUE))
		{
			m_nGame[2][x] = COMPUTER;
			RealDrawObject(2, x);
			bFound = TRUE;
		}
		if(!bFound && LegalMove(7, x, COMPUTER, TRUE))
		{
			m_nGame[7][x] = COMPUTER;
			RealDrawObject(7, x);
			bFound = TRUE;
		}
		if(!bFound && LegalMove(x, 2, COMPUTER, TRUE))
		{
			m_nGame[x][2] = COMPUTER;
			RealDrawObject(x, 2);
			bFound = TRUE;
		}
		if(!bFound && LegalMove(x, 7, COMPUTER, TRUE))
		{
			m_nGame[x][7] = COMPUTER;
			RealDrawObject(x, 7);
			bFound = TRUE;
		}
		x++;
	}

	// 다섯번째로 유리한 위치를 체크
	x=1;
	while(!bFound && x<9)
	{
		y=1;
		while(!bFound && y<9)
		{
			if(LegalMove(y, x, COMPUTER, TRUE))
			{
				m_nGame[y][x] = COMPUTER;
				RealDrawObject(y, x);
				bFound = TRUE;
			}
			y++;
		}
		x++;
	}

	if(bFound) PlaySound(IDR_STONEDOWN);
	return bFound;
}


int COthelloDlg::GetOtherType(int nType)
{
	if(nType == HUMAN) return COMPUTER;
	else return HUMAN;
}

int COthelloDlg::GetNext(int nType)
{
	if(m_nCurType == COMPUTER) return nType+1;
	else return nType-1;
}

/////////////////////////////////////////////////////////////////////////////
// COthelloDlg message handlers
BOOL COthelloDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	int i;

	COthelloApp *pApp = (COthelloApp *)AfxGetApp();

	m_bSound = pApp->GetProfileInt("Option", "Sound", TRUE);
	if(m_bSound)
		GetMenu()->CheckMenuItem(IDM_SOUND, MF_CHECKED);
	else
		GetMenu()->CheckMenuItem(IDM_SOUND, MF_UNCHECKED);

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	SetWindowPos(NULL, 0, 0, 640, 480, SWP_NOMOVE|SWP_NOZORDER|SWP_SHOWWINDOW);

	CString str;
	for(i=0 ; i<10 ; i++)
	{
		str.Format("Name%d", i);
		m_strRank[i] = pApp->GetProfileString("Rank", str);
		str.Format("Score%d", i);
		m_nRank[i] = pApp->GetProfileInt("Rank", str, 0);
		str.Format("Score2%d", i);
		m_nRank2[i] = pApp->GetProfileInt("Rank", str, 0);
	}

	m_bmpBack.LoadBitmap(IDB_BACK);
	m_bmpScore.LoadBitmap(IDB_NUMBER);
	m_bmpRed.LoadBitmap(IDB_RED);
	m_bmpGreen.LoadBitmap(IDB_GREEN);

	for(i=0 ; i<8 ; i++)
	{
		m_bmpP[i].LoadBitmap(IDB_P1+i);
		m_bmpM[i].LoadBitmap(IDB_M1+i);
	}

	InitGame();

	m_ServerSocket.Init(this, 4000);

	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void COthelloDlg::OnPaint() 
{
	if (IsIconic())
	{
		CPaintDC dc(this); // device context for painting
		SendMessage(WM_ICONERASEBKGND, (WPARAM) dc.GetSafeHdc(), 0);

		// Center icon in client rectangle
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// Draw the icon
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		DrawBackground();
		for(int j=8 ; j>=1 ; j--)
		for(int i=1 ; i<9 ; i++)
		{
			RealDrawObject(j, i);
		}

		Score();
		ShowCurType();
		CDialog::OnPaint();
	}
}

// The system calls this to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR COthelloDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void COthelloDlg::OnDestroy() 
{
	KillTimer(SHOWTYPE);
	KillTimer(COMPUTER);
	KillTimer(CHANGESTONE);

	CDialog::OnDestroy();
}

void COthelloDlg::OnTimer(UINT nIDEvent) 
{
	switch(nIDEvent)
	{
	case SHOWTYPE: 
		ShowCurType(); 
		break;

	case CHANGESTONE: 
		ChangeStone(); 
		break;

	case COMPUTER:
		KillTimer(COMPUTER);
		if(CheckGameOver())	
		{
			GameOver();
			break;
		}
		if(!Computer())
		{
			Forfeit();
		}
		break;
	}

	CDialog::OnTimer(nIDEvent);
}


void COthelloDlg::ChangeStone()
{
	int x, y;
	BOOL bFinished = TRUE;
	BOOL bActivated = FALSE;

	for(y=1 ; y<9 ; y++)
	for(x=1 ; x<9 ; x++)
	{
		if(!bActivated && m_nGame[y][x] == ACTIVATE)
		{
			m_nGame[y][x] = GetNext(GetOtherType(m_nCurType));
			PlaySound(IDR_CHANGE);
			DrawObject(y, x);
			bActivated = TRUE;
		}
		if(m_nGame[y][x]>HUMAN && m_nGame[y][x]<COMPUTER)
		{
			m_nGame[y][x] = GetNext(m_nGame[y][x]);
			DrawObject(y, x);
			bFinished = FALSE;
		}
	}
	if(bFinished) 
	{
		KillTimer(CHANGESTONE);
		Score();
		m_nCurType = GetOtherType(m_nCurType);

		if(CheckGameOver())	
		{
			GameOver();
			return;
		}
		if(CheckForfeit(m_nCurType)) Forfeit();
		if(m_bNetwork == FALSE && m_nCurType == COMPUTER) 
			SetTimer(COMPUTER, 1000, NULL);
	}
}

void COthelloDlg::OnLButtonDown(UINT nFlags, CPoint point) 
{
	int i;
	int nCurX, nCurY;

	if(m_nCurType == HUMAN)
	{
		if(point.y >= GY[0])
		{
			for(i=0 ; i<8 ; i++)
				if(point.y >= GY[i] && point.y < GY[i+1])
					nCurY = i+1;

			nCurX = (point.x-CENTER)/GX[nCurY-1] + 5;
			if(point.x-CENTER<0) nCurX--;
			
			if(nCurX >= 1 && nCurX <= 8)
			{
				if(LegalMove(nCurY, nCurX, m_nCurType, TRUE))
				{
					// 말을 놓은 좌표 송신
					if(m_bNetwork)
					{
						CData data;
						data.m_point.x = nCurX;
						data.m_point.y = nCurY;
						data.m_nCommand = MOVESTONE;
						m_DataSocket << data;
					}

					PlaySound(IDR_STONEDOWN);
					m_nGame[nCurY][nCurX] = m_nCurType;
					RealDrawObject(nCurY, nCurX);
				}
				else
					PlaySound(IDR_WRONG);
			}
		}
	}
	CDialog::OnLButtonDown(nFlags, point);
}

void COthelloDlg::OnNewgame() 
{
	m_bNetwork = FALSE;

	KillTimer(COMPUTER);
	KillTimer(CHANGESTONE);
	m_nCurType = HUMAN;
	InitGame();
	DrawBackground();
	ShowCurType();
	for(int j=8 ; j>=1 ; j--)
	for(int i=1 ; i<9 ; i++)
	{
		RealDrawObject(j, i);
	}

	Score();
}

void COthelloDlg::OnRank() 
{
	CRankDlg RankDlg;
	
	for(int i=0 ; i<10 ; i++)
	{
		RankDlg.m_strName[i] = m_strRank[i];
		RankDlg.m_strScore[i].Format("%d:%d", m_nRank[i], m_nRank2[i]);
	}
	RankDlg.DoModal();
}

void COthelloDlg::OnSound() 
{
	if(m_bSound) 
	{
		m_bSound = FALSE;
		GetMenu()->CheckMenuItem(IDM_SOUND, MF_UNCHECKED);
	}
	else 
	{
		m_bSound = TRUE;
		GetMenu()->CheckMenuItem(IDM_SOUND, MF_CHECKED);
	}
	AfxGetApp()->WriteProfileInt("Option", "Sound", m_bSound);
}

LRESULT COthelloDlg::OnAccept(WPARAM wParam, LPARAM lParam)
{
	if(AfxMessageBox("접속요청! 한판 붙어보시겠습니까?", MB_YESNO) == IDYES)
	{
		m_DataSocket.Close();
		if(!m_ServerSocket.Accept(m_DataSocket))
		{
			AfxMessageBox("Fail to accept");
			return 0L;
		}
		m_DataSocket.Init(this);
		m_nCurType = COMPUTER;
		InitGame();
		m_bNetwork = TRUE;
	}
	return 0L;
}

void COthelloDlg::OnConnect() 
{
	CConnectDlg dlg;
	if(dlg.DoModal() == IDOK)
	{
		m_bNetwork = TRUE;
		m_DataSocket.Close();
		if(!m_DataSocket.Create()) 
		{
			AfxMessageBox("Fail to create socket");
			return;
		}
		if(!m_DataSocket.Connect(dlg.m_strAddress, 4000)) 
		{
			AfxMessageBox("Fail to connect to server");
			return;
		}
		m_DataSocket.Init(this);
		m_nCurType = HUMAN;
		InitGame();
	}
}

LRESULT COthelloDlg::OnReceive(WPARAM wParam, LPARAM lParam)
{
	CData data;
	m_DataSocket >> data;
	if(data.m_nCommand == MOVESTONE)
	{
		LegalMove(data.m_point.y, data.m_point.x, m_nCurType, TRUE);
		m_nGame[data.m_point.y][data.m_point.x] = m_nCurType;
		RealDrawObject(data.m_point.y, data.m_point.x);
	}
	else
	{
		AfxMessageBox(data.m_strMessage);
	}
	return 0L;
}

void COthelloDlg::OnMessage() 
{
	CMessageDlg dlg;
	if(dlg.DoModal()==IDOK)
	{
		CData data;
		data.m_nCommand = MESSAGE;
		data.m_strMessage = dlg.m_strMessage;
		m_DataSocket << data;
	}
}
