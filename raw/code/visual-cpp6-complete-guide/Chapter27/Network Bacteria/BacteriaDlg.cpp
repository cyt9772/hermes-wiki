// BacteriaDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Bacteria.h"
#include "BacteriaDlg.h"
#include <mmsystem.h>

#include "ConnectDlg.h"
#include "Data.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

//말의 상태를 나타냄
#define HUMAN		0
#define COMPUTER	5
#define SELECTED	9
#define EMPTY		10		// 아무것도 없는 경우
#define OFFBOARD	11		// 말판 경계선

#define CHANGE 50			// 변해야 하는 것
#define BLINK 55			

// 마우스 모드
#define SELECT 1
#define RELEASE 2

//말의 크기
#define SIZE		70

//경계 마진
#define XMARGIN		5
#define YMARGIN		8

//Timer ID
#define CHANGESTONE	1

//Timer Speed
#define CHANGESPEED	50
#define BLINKSPEED	100


/////////////////////////////////////////////////////////////////////////////
// CBacteriaDlg dialog

static void PlaySound(LPCTSTR lpszSound)
{
	HRSRC hRes; // resource handle to wave file
	HGLOBAL hData;
	BOOL bOk = FALSE;
	if ((hRes = ::FindResource(AfxGetResourceHandle(), lpszSound, _T("WAVE"))) !=NULL && (hData = ::LoadResource(AfxGetResourceHandle(), hRes)) != NULL)
	{
		bOk=sndPlaySound((LPCTSTR)::LockResource(hData),SND_MEMORY|SND_ASYNC|SND_NODEFAULT);
		FreeResource(hData);
	}
}

inline static void PlaySound(UINT nIDS)
{ 
      PlaySound(MAKEINTRESOURCE(nIDS)); 
}

CBacteriaDlg::CBacteriaDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CBacteriaDlg::IDD, pParent)
{
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
	m_waitCount=0;
	m_nActStatus=SELECT;
	m_bNetwork = FALSE;
}

void CBacteriaDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CBacteriaDlg, CDialog)
	ON_WM_LBUTTONDOWN()
	ON_WM_PAINT()
	ON_WM_TIMER()
	ON_COMMAND(ID_NEW_GAME, OnNewGame)
	ON_WM_QUERYDRAGICON()
	ON_COMMAND(ID_CONNECT, OnConnect)
	ON_MESSAGE(UM_ACCEPT, OnAccept)
	ON_MESSAGE(UM_DATARECEIVE, OnReceive)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBacteriaDlg message handlers

BOOL CBacteriaDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	//비트맵 읽어 오기
	m_bmpScore.LoadBitmap(IDB_NUMBER);
	m_bmpScoreBoard.LoadBitmap(IDB_SCOREBOARD);
	m_bmpBlinkComputer.LoadBitmap(IDB_BLINKCOMPUTER);
	m_bmpBlinkMan.LoadBitmap(IDB_BLINKHUMAN);
	m_bmpChangeCTM.LoadBitmap(IDB_CHANGECTM);
	m_bmpChangeMTC.LoadBitmap(IDB_CHANGEMTC);

	//윈도우 크기를 640x480으로 조절
	SetWindowPos(NULL, 0, 0, 640, 480, SWP_NOZORDER|SWP_NOMOVE|SWP_SHOWWINDOW);

	//게임을 시작
	InitGame();

	//초기 사운드
	PlaySound(IDR_WAVE1);

	m_ServerSocket.Init(this, 3000);

	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CBacteriaDlg::OnPaint() 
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
		CPaintDC DC(this);
		
		//화면 다시 그리기
		DrawBack();
		ReDrawAllBlock();
		Score();

		CDialog::OnPaint();
	}
}

// The system calls this to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CBacteriaDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}


void CBacteriaDlg::InitGame()
{
	m_countHuman=0;
	m_countComputer=0;
	m_nActStatus=SELECT;

	int i=0,j=0;

	//보드 초기화
	for(i=0 ; i<10 ; i++)
		for(j=0 ; j<10; j++)
		{
			m_nGame[i][j]=OFFBOARD;
		}

	for(i=2 ; i<8 ; i++)
		for(j=2; j<8;j++)
		{
			m_nGame[i][j]=EMPTY;
		}

	if(m_bNetwork)
	{
		m_nGame[2][2]=COMPUTER;
		m_nGame[2][3]=COMPUTER;
		m_nGame[3][2]=COMPUTER;
		m_nGame[3][3]=COMPUTER;

		m_nGame[7][7]=HUMAN;
		m_nGame[7][6]=HUMAN;
		m_nGame[6][7]=HUMAN;
		m_nGame[6][6]=HUMAN;
	}
	else
	{
		m_nGame[2][2]=HUMAN;
		m_nGame[2][3]=HUMAN;
		m_nGame[3][2]=HUMAN;
		m_nGame[3][3]=HUMAN;

		m_nGame[7][7]=COMPUTER;
		m_nGame[7][6]=COMPUTER;
		m_nGame[6][7]=COMPUTER;
		m_nGame[6][6]=COMPUTER;
	}

	//사람이 먼저 시작하도록
	m_nCurType=HUMAN;

	//점수를 새로 계산
	Score();

	//타이머 설정
	SetTimer(BLINK,BLINKSPEED,NULL);
}

//배경 그리기
void CBacteriaDlg::DrawBack()
{
	CClientDC dc(this);

	//점수판 그리기
	CDC MemDC;
	MemDC.CreateCompatibleDC(&dc);
	CBitmap *pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpScoreBoard);
	dc.BitBlt(430, 8, 200,420,&MemDC,0,0,SRCCOPY);
	MemDC.SelectObject(pOldBitmap);
}

void CBacteriaDlg::OnLButtonDown(UINT nFlags, CPoint point) 
{
	int i=0,j=0;
	int nCurX=0,nCurY=0;
	int nChange=0;

	PlaySound(IDR_WAVE3);

	//사람이 할 차례인 경우에만...
	if(m_nCurType==HUMAN)
	{
		//보드에서 눌린 위치 계산
		nCurX = (point.x-XMARGIN)/SIZE+2;
		nCurY = (point.y-YMARGIN)/SIZE+2;
	
		//보드 바깥이 눌린 경우
		if(nCurX < 2 || nCurX > 7 || nCurY < 2 || nCurY > 7) return;

		//선택 모드에서 제대로 선택을 한 경우
		if(m_nGame[nCurX][nCurY]==m_nCurType && m_nActStatus==SELECT) 
		{
			m_selectX=nCurX;
			m_selectY=nCurY;

			m_nGame[m_selectX][m_selectY]=SELECTED;
			
			//릴리즈 모드로 바꿈
			m_nActStatus=RELEASE;

			//선택된 이미지를 보여줌
			DrawBlock(nCurX, nCurY);
		}
		
		//릴리즈 모드에서 놓을 자리가 제대로 선택된 경우
		else if(m_nGame[nCurX][nCurY]==EMPTY && m_nActStatus==RELEASE && LegalMove(nCurX,nCurY)==TRUE)
		{
			m_newX=nCurX;
			m_newY=nCurY;

			if(m_bNetwork)
			{
				// 말을 놓은 위치를 전송
				CData data;
				data.m_ptNew = CPoint(m_newX, m_newY);
				data.m_ptSelected = CPoint(m_selectX, m_selectY);
				m_DataSocket << data;
			}

			m_nGame[nCurX][nCurY]=m_nCurType;

			//두칸을 건너뛴 경우 이동
			IfJump();

			BOOL bChanged = FALSE;
			if(m_nCurType==HUMAN)
			{
				for(int xdir=-1; xdir<2;xdir++)
				for(int ydir=-1;ydir<2;ydir++)
				{
					if(m_nGame[m_newX+xdir][m_newY+ydir]==COMPUTER) 
					{
						m_nGame[m_newX+xdir][m_newY+ydir]=CHANGE;
						//하나라도 변한게 있으면...
						bChanged = TRUE;
					}
				}	
			}

			ReDrawAllBlock();

			if(bChanged)
			{
				//하나라도 변한게 있으면 뒤집기를 시작하도록 타이머를 설정
				KillTimer(BLINK);
				MSG msg;
				while(::PeekMessage(&msg, m_hWnd, WM_TIMER, WM_TIMER, PM_REMOVE));

				SetTimer(CHANGE,CHANGESPEED,NULL);
			}
			else 
			{
				m_nCurType=GetOtherType(m_nCurType);

				if(CheckGameOver())	GameOver();
				else SetTimer(BLINK,BLINKSPEED,NULL);
			}

			Score();
			m_nActStatus=SELECT;
		}

		//선택이 취소된 경우
		else if((m_nGame[nCurX][nCurY]!=EMPTY || LegalMove(nCurX,nCurY)!=FALSE) && m_nActStatus==RELEASE)
		{
			m_nGame[m_selectX][m_selectY]=m_nCurType;
			m_nActStatus=SELECT;
		}
	}
	CDialog::OnLButtonDown(nFlags, point);
}

//말 하나 그리기
void CBacteriaDlg::DrawBlock(int x, int y)
{
	CClientDC dc(this);
	CDC MemDC;
	MemDC.CreateCompatibleDC(&dc);
	CBitmap *pOldBitmap;
	int nType = m_nGame[x][y];

	if(nType==SELECTED) nType = m_nCurType;

	switch(nType)
	{
		case HUMAN:
			pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpBlinkMan);
			dc.BitBlt((x-2)*SIZE+3+XMARGIN, (y-2)*SIZE+3+YMARGIN,64,64,&MemDC,0,0,SRCCOPY); 
			MemDC.SelectObject(pOldBitmap);
			break;
		case COMPUTER:
			pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpBlinkComputer);
			dc.BitBlt((x-2)*SIZE+3+XMARGIN, (y-2)*SIZE+3+YMARGIN,64,64,&MemDC,0,0,SRCCOPY); 
			MemDC.SelectObject(pOldBitmap);
			break;
		case EMPTY:
			dc.SelectObject(GetStockObject(BLACK_BRUSH));
			dc.Rectangle((x-2)*SIZE+3+XMARGIN,(y-2)*SIZE+3+YMARGIN,
				(x-2)*SIZE+3+XMARGIN+64,(y-2)*SIZE+3+YMARGIN+64);
			break;
	}
}

//말을 놓을 수 있는 자리인지 검사
BOOL CBacteriaDlg::LegalMove(int x, int y)
{
	if(m_nGame[x][y]==EMPTY && __max(abs(x-m_selectX), abs(y-m_selectY)) <= 2) 
		return TRUE;
	return FALSE;
}


void CBacteriaDlg::IfJump()
{
	if(abs(m_selectX-m_newX)==2 || abs(m_selectY-m_newY)==2)
		m_nGame[m_selectX][m_selectY]=EMPTY;
	else m_nGame[m_selectX][m_selectY]=m_nCurType;
}

//점수를 계산하여 화면에 표시함
void CBacteriaDlg::Score()
{
	m_countHuman=0;
	m_countComputer=0;
	
	CClientDC dc(this);
	CDC MemDC;
	MemDC.CreateCompatibleDC(&dc);

	for(int i=2;i<8;i++)
		for(int j=2;j<8;j++)
		{
			if(m_nGame[i][j]==HUMAN) m_countHuman++;
			else if(m_nGame[i][j]==COMPUTER) m_countComputer++;
		}
	
	CBitmap *pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpScore);

	dc.BitBlt(495, 35, 15, 20, &MemDC, (m_countHuman/10)*15, 0, SRCCOPY);
	dc.BitBlt(510, 35, 15, 20, &MemDC, (m_countHuman%10)*15, 0, SRCCOPY);
	dc.BitBlt(538, 35, 15, 20, &MemDC, (m_countComputer/10)*15, 0, SRCCOPY);
	dc.BitBlt(553, 35, 15, 20, &MemDC, (m_countComputer%10)*15, 0, SRCCOPY);

	MemDC.SelectObject(pOldBitmap);
}

//선택할 수 있는 말이 있는지 확인
//말이 두칸 이상 움직일 수 없기 때문에 모든 말의 두칸 이상이 모두 
//말로 둘러 쌓여 있으면 선택을 할 수 없다.
BOOL CBacteriaDlg::CheckAble(int curType)
{
	for(int i=2;i<8;i++)
		for(int j=2;j<8;j++)
			if(m_nGame[i][j]==curType)
			{
				for(int k=-2;k<=2;k++)
					for(int l=-2;l<=2;l++)
						if(m_nGame[i+k][j+l]==EMPTY) return TRUE;
			}
	return FALSE;
}

//말 전체를 그리기
void CBacteriaDlg::ReDrawAllBlock()
{
	CClientDC dc(this);
	CDC MemDC;
	MemDC.CreateCompatibleDC(&dc);
	CBitmap *pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpBlinkMan);

	for(int x=2 ; x<8 ; x++)
	for(int y=2 ; y<8 ; y++)
	{
		switch(m_nGame[x][y])
		{
			case HUMAN:
				MemDC.SelectObject(&m_bmpBlinkMan);
				dc.BitBlt((x-2)*SIZE+3+XMARGIN, (y-2)*SIZE+3+YMARGIN,64,64,&MemDC,0,0,SRCCOPY); 
				break;
			case COMPUTER:
				MemDC.SelectObject(&m_bmpBlinkComputer);
				dc.BitBlt((x-2)*SIZE+3+XMARGIN, (y-2)*SIZE+3+YMARGIN,64,64,&MemDC,0,0,SRCCOPY); 
				break;
			default:
				dc.SelectObject(GetStockObject(BLACK_BRUSH));
				dc.Rectangle((x-2)*SIZE+3+XMARGIN,(y-2)*SIZE+3+YMARGIN,
					(x-2)*SIZE+3+XMARGIN+64,(y-2)*SIZE+3+YMARGIN+64);
				break;
		}
	}
	MemDC.SelectObject(pOldBitmap);
}

int CBacteriaDlg::GetOtherType(int n_curType)
{
	if(m_nCurType==HUMAN) m_nCurType=COMPUTER;
	else m_nCurType=HUMAN;
	return m_nCurType;
}

void CBacteriaDlg::OnTimer(UINT nIDEvent) 
{
	switch(nIDEvent)
	{
		case BLINK:
			Blink();
			break;

		case CHANGE:
			Changing();
			break;
	}

	CDialog::OnTimer(nIDEvent);

	MSG msg;
	while(::PeekMessage(&msg, m_hWnd, WM_TIMER, WM_TIMER, PM_REMOVE));
}

void CBacteriaDlg::Blink()
{
	static int nAnimationCount;
	CClientDC dc(this);
	CDC MemDC;
	MemDC.CreateCompatibleDC(&dc);
	CBitmap *pOB;

	// 사람 또는 컴퓨터의 비트맵 선택
	if(m_nCurType==HUMAN)
		pOB = (CBitmap *)MemDC.SelectObject(&m_bmpBlinkMan);
	else
		pOB = (CBitmap *)MemDC.SelectObject(&m_bmpBlinkComputer);

	for(int i=2;i<8;i++)
	for(int j=2;j<8;j++)
	{
		// 비트맵을 조금씩 우측으로 이동시키면서 출력
		if(m_nGame[i][j]==m_nCurType)
	   dc.BitBlt(SIZE*(i-2)+3+XMARGIN, SIZE*(j-2)+3+YMARGIN, 64, 64, &MemDC, 64*nAnimationCount, 0, SRCCOPY);
	}
	MemDC.SelectObject(pOB);

	nAnimationCount++;
	if(nAnimationCount==15) 
	{
		nAnimationCount=0;
		// 사운드 출력
		PlaySound(IDR_WAVE2);
	}
	if(m_nCurType==COMPUTER)
	{
		m_waitCount++;
		if(m_waitCount==30) 
		{
			// 30번 깜박인 후에 컴퓨터가 움직임
			m_waitCount=0;
			if(!m_bNetwork) Computer();
		}
	}
}

void CBacteriaDlg::Changing()
{
	static int nChageCount = 0;

	CClientDC dc(this);
	CDC MemDC;
	MemDC.CreateCompatibleDC(&dc);
	CBitmap *pOldBitmap;

	if(m_nCurType==HUMAN)
		pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpChangeCTM);
	else
		pOldBitmap = (CBitmap *)MemDC.SelectObject(&m_bmpChangeMTC);

	for(int i=2;i<8;i++)
	for(int j=2;j<8;j++)
	{
		if(m_nGame[i][j]==CHANGE)
			dc.BitBlt(SIZE*(i-2)+3+XMARGIN, SIZE*(j-2)+3+YMARGIN, 64, 64, &MemDC, 64*nChageCount, 0, SRCCOPY);
	}

	if(nChageCount==0) PlaySound(IDR_WAVE4);

	nChageCount++;
	if(nChageCount==19)
	{
		KillTimer(CHANGE);
		MSG msg;
		while(::PeekMessage(&msg, m_hWnd, WM_TIMER, WM_TIMER, PM_REMOVE));

		nChageCount=0;

		for(int k=2;k<8;k++)
		for(int l=2;l<8;l++)
		{
			if(m_nGame[k][l]==CHANGE) m_nGame[k][l]=m_nCurType;
		}

		Score();

		m_nCurType=GetOtherType(m_nCurType);

		if(CheckGameOver())	GameOver();
		else SetTimer(BLINK,BLINKSPEED,NULL);
	}
}

void CBacteriaDlg::Computer()
{
	int nCurMerit=0;
	int nMaxMerit=0;
	int nChange=0;

	int i, j, k, l, m, n;

	KillTimer(BLINK);
	MSG msg;
	while(::PeekMessage(&msg, m_hWnd, WM_TIMER, WM_TIMER, PM_REMOVE));


	//모든 점에 대해서...
	for(i=2 ; i<8 ; i++) for(j=2 ; j<8 ; j++)
	//컴퓨터가 차지하고 있는 모든 블럭에 대해서...
	if(m_nGame[i][j]==COMPUTER) 
	//거리가 2이내의 모든 점에 대해서...
	for(k=-2;k<=2;k++) for(l=-2;l<=2;l++)
	{
		//이동 가능한 점이면
		if(LegalMove(i+k,j+l)) 
		{
			//주위의 블럭들을 둘러보고...
			for(m=-1;m<=1;m++) for(n=-1;n<=1;n++)
			{
				//주위에 상대편 말이 있으면 점수 증가
				if(m_nGame[i+k+m][j+l+n]==HUMAN) nCurMerit+=2;
			}
			
			//복사가 아닌 이동을 하는 경우 일 때는...
			if(k==-2 || k==2 || l==-2 || l==2)
			{
				for(m=-1;m<=1;m++) for(n=-1;n<=1;n++)
				{
					//이동을 해서 나중에 빼앗길 것을 감안함.
					if(m_nGame[i+m][j+n]==COMPUTER) nCurMerit--;
				}
			}
			else nCurMerit+=2;
		}
	
		if(nCurMerit>=nMaxMerit) 
		{
			nMaxMerit=nCurMerit;
			m_newX=i+k;
			m_newY=j+l;
			m_selectX=i;
			m_selectY=j;
		}
		nCurMerit=0;
	}

	m_nGame[m_newX][m_newY]=m_nCurType;
			
	IfJump();

	BOOL bChange = FALSE;
	for(k=-1;k<=1;k++)
	for(l=-1;l<=1;l++)
	{
		if(m_nGame[m_newX+k][m_newY+l] == HUMAN) 
		{
			m_nGame[m_newX+k][m_newY+l] = CHANGE;//COMPUTER;
			bChange = TRUE;
		}
	}	

	ReDrawAllBlock();

	Score();
	m_nActStatus=SELECT;

	if(bChange)
		SetTimer(CHANGE,CHANGESPEED,NULL);
	else
	{
		m_nCurType=GetOtherType(m_nCurType);

		if(CheckGameOver())	GameOver();
		else SetTimer(BLINK,BLINKSPEED,NULL);
	}
}

void CBacteriaDlg::OnNewGame() 
{
	m_bNetwork = FALSE;
	
	// TODO: Add your command handler code here
	KillTimer(COMPUTER);
	KillTimer(CHANGESTONE);
	MSG msg;
	while(::PeekMessage(&msg, m_hWnd, WM_TIMER, WM_TIMER, PM_REMOVE));

	DrawBack();
	InitGame();
	ReDrawAllBlock();
}

void CBacteriaDlg::GameOver()
{
	int x=0,y=0;
	int nHuman=m_countHuman;
	int nComputer=m_countComputer;

	KillTimer(BLINK);
	KillTimer(CHANGE);

	MSG msg;
	while(::PeekMessage(&msg, m_hWnd, WM_TIMER, WM_TIMER, PM_REMOVE));

	for(y=2 ; y<8 ; y++)
	for(x=2 ; x<8 ; x++)
	{
		m_nGame[x][y] = EMPTY;
		DrawBlock(x, y);
	}
	
	for(x=2 ; x<8 ; x++)
	for(y=2 ; y<8 ; y++)
	{
		if(nHuman!=0)
		{
			m_nGame[x][y] = HUMAN;
			DrawBlock(x, y);
			Sleep(30);
			nHuman--;
		}
	}

	for(x=7 ; x>=2 ; x--)
	for(y=7 ; y>=2 ; y--)
	{
		if(nComputer!=0)
		{
			m_nGame[x][y] = COMPUTER;
			DrawBlock(x, y);
			Sleep(30);
			nComputer--;
		}
		
	}

	if(m_countHuman > m_countComputer)
		AfxMessageBox("축하합니다. 당신이 이겼습니다.");
	else if(m_countHuman == m_countComputer)
		AfxMessageBox("비겼습니다.");
	else AfxMessageBox("당신이 졌습니다. 다시 도전해 보십시오.");

	if(m_nCurType==COMPUTER) m_nCurType=HUMAN;
}

BOOL CBacteriaDlg::CheckGameOver()
{
	// 말판이 꽉 찼는지 확인
	if(m_countHuman+m_countComputer==36) return TRUE;

	// 사람 또는 컴퓨터가 전멸했는지 확인
	if(m_countHuman==0 || m_countComputer==0) return TRUE;

	// 양쪽 모두 움직일 수 있는 말이 없는지 확인
	if(CheckAble(m_nCurType)==FALSE)
	{
		m_nCurType = GetOtherType(m_nCurType);
		if(CheckAble(m_nCurType)==FALSE) return TRUE;
	}
	return FALSE;
}


LRESULT CBacteriaDlg::OnAccept(WPARAM wParam, LPARAM lParam)
{
	if(AfxMessageBox("접속요청! 한판 붙어보시겠습니까?", MB_YESNO) == IDYES)
	{
		//게임중이면 종료후 연결
		m_DataSocket.Close(); 
		
		// 접속 요청을 받아들임
		if(!m_ServerSocket.Accept(m_DataSocket))
		{
			AfxMessageBox("Fail to accept");
			return 0L;
		}
		
		// 데이터 소켓 초기화
		m_DataSocket.Init(this);

		//네트워크 모드로 설정
		m_bNetwork = TRUE; 

		// 게임 초기화
		InitGame();
		DrawBack();
		ReDrawAllBlock();
		Score();

		//게임 신청한 사람이 먼저 두도록..
		m_nCurType = COMPUTER;		
	}
	return 0L;
}

void CBacteriaDlg::OnConnect() 
{
	// IP 주소 입력 대화상자 출력
	CConnectDlg dlg;
	if(dlg.DoModal()==IDOK)
	{
		//게임 중이면 종료 후 연결
		m_DataSocket.Close();

		// 소켓 생성
		if(!m_DataSocket.Create()) 
		{
			AfxMessageBox("Fail to create socket");
			return;
		}

		// 접속 요청
		if(!m_DataSocket.Connect(dlg.m_strAddress, 3000)) 
		{
			AfxMessageBox("Fail to connect to server");
			return;
		}
		m_DataSocket.Init(this);

		// 게임 초기화
		InitGame();
		DrawBack();
		ReDrawAllBlock();
		Score();

		//네트워크 모드로 설정
		m_bNetwork = TRUE;

		//게임 신청한 사람이 먼저 두도록..
		m_nCurType = HUMAN;
	}
}


LRESULT CBacteriaDlg::OnReceive(WPARAM wParam, LPARAM lParam)
{
	// 데이터 수신
	CData data;
	m_DataSocket>>data;

	int nChange=0;

	// 수신된 점에 말을 놓음
	m_newY = data.m_ptNew.y;
	m_newX = data.m_ptNew.x;
	
	m_selectY = data.m_ptSelected.y;
	m_selectX = data.m_ptSelected.x;

	m_nGame[m_newX][m_newY]=m_nCurType;

	// 두 칸을 움직였을 경우
	IfJump();
	ReDrawAllBlock();

	// 주위의 말들을 변하게 함
	if(m_nCurType==COMPUTER)
	{
		for(int xdir=-1; xdir<2;xdir++)
		for(int ydir=-1;ydir<2;ydir++)
		{
			if(m_nGame[m_newX+ydir][m_newY+xdir]==HUMAN) 
				m_nGame[m_newX+ydir][m_newY+xdir]=CHANGE;
		}	
	}

	// 말판을 새로 그림
	ReDrawAllBlock();
	// 점수 계산
	Score();

	for(int a=2;a<8;a++)
		for(int b=2;b<8;b++)
			if(m_nGame[a][b]==CHANGE) nChange++;

	if(nChange > 0 )
	{
		// 말이 변하는 모습을 애니메이션으로 보여주기 위해…
		KillTimer(BLINK);
		SetTimer(CHANGE,CHANGESPEED,NULL);
	}
	else if(nChange==0) m_nCurType=GetOtherType(m_nCurType);
	nChange=0;

	return 0L;
}
