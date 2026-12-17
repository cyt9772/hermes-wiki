// TowerDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Tower.h"
#include "TowerDlg.h"
#include "NameDlg.h"
#include "RankDlg.h"
#include <math.h>
#include <mmsystem.h>

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

#define ICONSIZE	32	//moving icon size
#define STEP		4	//moving step size
#define TIMESTEP	1	//time step size when flying
#define GRAVITY		1	//gravity
#define SPEED		55	//timer speed
#define MARGIN		50	//scrolling margin
#define ALIGN		130	//scrolling alignment

#define PANESIZEX	384	//game panel size which is animated
#define PANESIZEY	352	//game panel size which is animated
#define PANESIZEY2	384	
#define MOVING		0

//Bar status
#define RR			0	//rotating right bar
#define LL			1	//rotating left bar
#define JJ			2	//spring
#define MM			3	//moving bar
#define NN			4	//normal bar

//spring status
#define JJNORMAL	0	//normal mode
#define JJRETURN	1	//return to normal mode
#define JJEXPEND	2	//expend
#define JJSHRINK	3	//shrink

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
// CTowerDlg dialog

CTowerDlg::CTowerDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CTowerDlg::IDD, pParent)
{
	m_nPolar = 1;
	m_nX = 0;
	m_nY = 288;
	m_nImage = 4;
	m_nLevel = 0;
	m_nScrollCount = 1;
	m_nScroll = 0;
	m_bPause = FALSE;
	m_nJJ = 0;

	m_bFlying = m_bPower = FALSE;
	m_nPower = 0;
	m_nEnergy = 0;

	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CTowerDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CTowerDlg, CDialog)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_WM_KEYDOWN()
	ON_WM_KEYUP()
	ON_WM_LBUTTONDOWN()
	ON_WM_LBUTTONUP()
	ON_WM_TIMER()
	ON_COMMAND(ID_FILE_NEW, OnNewGame)
	ON_COMMAND(IDM_PAUSE, OnPause)
	ON_COMMAND(IDM_SOUND, OnSound)
	ON_COMMAND(IDM_RANK, OnRank)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTowerDlg message handlers
BOOL CTowerDlg::OnInitDialog()
{
	CDialog::OnInitDialog();


	SetWindowPos(NULL, 0, 0, 422, 480, SWP_NOMOVE|SWP_NOZORDER|SWP_SHOWWINDOW);

	m_bmGame.LoadBitmap(IDB_GAME);
	m_bmMan.LoadBitmap(IDB_MAN);
	m_bmManMask.LoadBitmap(IDB_MANMASK);
	m_bmPower.LoadBitmap(IDB_POWER);
	m_bmPane.LoadBitmap(IDB_PANE);
	m_bmFloor.LoadBitmap(IDB_FLOOR);
	m_bmBar.LoadBitmap(IDB_BAR);
	m_bmRR.LoadBitmap(IDB_ROLLERR);
	m_bmLL.LoadBitmap(IDB_ROLLERL);
	m_bmJJ.LoadBitmap(IDB_SPRING);
	m_bmDigit.LoadBitmap(IDB_DIGIT);
	m_bmEnergy.LoadBitmap(IDB_ENERGY);

	CTowerApp *pApp = (CTowerApp *)AfxGetApp();

	m_bSound = pApp->GetProfileInt("Option", "Sound", TRUE);
	if(m_bSound)
		GetMenu()->CheckMenuItem(IDM_SOUND, MF_CHECKED);
	else
		GetMenu()->CheckMenuItem(IDM_SOUND, MF_UNCHECKED);

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon

	CString str;
	for(int i=0 ; i<10 ; i++)
	{
		str.Format("Name%d", i);
		m_strRank[i] = pApp->GetProfileString("Rank", str);
		str.Format("Score%d", i);
		m_nRank[i] = pApp->GetProfileInt("Rank", str, 0);
	}

	MakeMemoryBitmap();
	SetTimer(MOVING, SPEED, NULL);
	
	OnNewGame();
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CTowerDlg::OnPaint() 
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
		CPaintDC dc(this); // device context for painting
		CDC MemDC;
		CBitmap *pOB;
		
		MemDC.CreateCompatibleDC(&dc);
		pOB = (CBitmap *)MemDC.SelectObject(&m_bmGame);
		dc.BitBlt(0, 0, 634, 436, &MemDC, 0, 0, SRCCOPY);

		MemDC.SelectObject(&m_bmBack);
		dc.BitBlt(18, 82, PANESIZEX, PANESIZEY, &MemDC, 0, 0, SRCCOPY);

		MemDC.SelectObject(pOB);

		ShowStage();
		Energy();

		CDialog::OnPaint();
	}
}

// The system calls this to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CTowerDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CTowerDlg::Position()
{
	static int nTime;		// 체공 시간
	static int nYMin = PANESIZEY;
	int nIncrease, nNewY, p, nLevel, nNewLevel;

	//In Jumping condition
	if(m_bFlying) 
	{
		nTime += TIMESTEP;
		p = (int)sqrt((double)m_nOldPower);
		nIncrease = (m_nOldPower*4-(nTime-p)*(nTime-p))/2;
		m_nY -= nIncrease;

		if(nIncrease>=0)		//상승하고 있는 동안
		{
			nYMin = m_nY;							//최고점
			m_nOldLevel = (PANESIZEY-m_nY-32)/32;	//최고 레벨

			// 화면 스크롤
			if(m_nY < MARGIN) 
			{
				PlaySound(IDR_WAVE2);
				Scroll(ALIGN-m_nY);
			}
		}
		else				//하강하고 있는 동안
		{
			nNewLevel = (PANESIZEY-m_nY-32)/32;		//현 레벨

			//아직 검사하지 않은 레벨들을 위에서부터 검사
			for(nLevel=m_nOldLevel ; nLevel>=nNewLevel; nLevel--)	
			{
				nNewY = PANESIZEY-nLevel*32-64;	//현 레벨의 바의 위치

				if(nLevel < 0) break;

				//바에 올라타는 조건
				//최대값이 현재 바 보다 높을 것, 현재값이 바 보다 낮을 것.
				//X좌표가 바 범위 안에 들어갈 것.
				if((nYMin<nNewY) && (m_nY >= nNewY) && 
					(m_nX>=m_nBar[nLevel]-16) && (m_nX<=m_nBar[nLevel]+80))
				{
					m_nLevel = nLevel;		// 현재 레벨을 기억
					m_nY = nNewY;			// Y 좌표를 보정
					m_bFlying = FALSE;		// 평지를 걷는 모드로 전환
					nTime = 0;			
					nYMin = PANESIZEY;
					m_nOldPower = m_nPower = 0;
					InitPower();
					PlaySound(IDR_WAVE5);
					if(m_nProperty[m_nLevel] == JJ && !(m_bInitial && m_nLevel==0)) 
						m_nJJ = JJSHRINK;
				}
				m_nOldLevel = nLevel-1;		//검사하지 않은 레벨을 하나 낮춤
			}
		}
				
		// 1층에 닿은 경우
		if(m_bInitial && m_nY >= 288)
		{
			PlaySound(IDR_WAVE5);
			m_nLevel = 0;
			m_nY = 288;
			m_bFlying = FALSE;
			nTime = 0;
			nYMin = PANESIZEY;
			m_nOldPower = m_nPower = 0;
			InitPower();
		}

		// 바닥 아래로 떨어진 경우 게임 종료
		if(m_nY >= 352)
		{
			PlaySound(IDR_WAVE6);
			GameOver();
			return;
		}
	}

	//Increase X position
	m_nX += m_nPolar*STEP;
	
	// 좌우로 움직이는 바 위를 걷고 있을 경우
	if(!m_bFlying && !(m_bInitial && m_nLevel==0))
	{
		if(m_nProperty[m_nLevel] == RR) m_nX += 2;
		else if(m_nProperty[m_nLevel] == LL) m_nX -= 2;
	}

	// 바 위에 있다가 바 아래로 떨어지는 조건.
	// 현재 평면을 걷고 있는 상태이며, 바닥 상태가 아니고, X좌표가 바 범위 밖으로 나갔을 경우
	if(!m_bFlying && !(m_bInitial && m_nY == 288) && !(m_nX>=m_nBar[m_nLevel]-16 && m_nX<=m_nBar[m_nLevel]+80)) 
	{
		m_nOldPower = m_nPower = 0;	//위로 올라가는 속도를 0으로
		m_bFlying = TRUE;

		if(m_nProperty[m_nLevel] == JJ && !(m_bInitial && m_nLevel==0)) 
			m_nJJ = JJRETURN;
	}

	// 애니메이션 카운트 증가
	m_nImage++;

	// 좌우 이동 결정
	if(m_nPolar == 1)
	{
		if(m_nImage > 7) m_nImage = 4;
	}
	else
	{
		if(m_nImage > 3) m_nImage = 0;
	}
}


void CTowerDlg::Draw()
{
	CClientDC dc(this);
	CDC MemDC, MemDCTemp;
	CBitmap *pOB1, *pOB2;
	static int nRR;				// 로울러
	static int nMM = 48;		// 이동하는 바
	static int nMMPolar = -1;	// 이동하는 바의 방향


	MemDC.CreateCompatibleDC(&dc);
	MemDCTemp.CreateCompatibleDC(&dc);

	//Update background
	pOB1 = (CBitmap *)MemDC.SelectObject(&m_bmIcon);
	pOB2 = (CBitmap *)MemDCTemp.SelectObject(&m_bmBack);

	int nInit = 0;
	if(m_bInitial) nInit = 1;

	for(int i=nInit ; i<11 ; i++)
	{
		// 움직이는 바 그리기
		if(m_nProperty[i] == MM)
		{
			MemDC.SelectObject(&m_bmPane);
			MemDCTemp.BitBlt(m_nBar[i]-2, (10-i)*32, 100, 18, &MemDC, m_nBar[i]-2, (10-i)*32, SRCCOPY);

			if(nMMPolar > 0) m_nBar[i]+=2;
			else m_nBar[i]-=2;

			MemDC.SelectObject(&m_bmBar);
			MemDCTemp.BitBlt(m_nBar[i], (10-i)*32, 96, 16, &MemDC, 0, 0, SRCCOPY);
			dc.BitBlt(16+m_nBar[i], 82+(10-i)*32, 100, 16, &MemDCTemp, m_nBar[i]-2, (10-i)*32, SRCCOPY);
		}
		// 회전하는 바 그리기
		else if(m_nProperty[i] == RR || m_nProperty[i] == LL)
		{
			if(nRR%2==0)			//전체 속도의 절반만 사용
			{
				if(m_nProperty[i] == RR) MemDC.SelectObject(&m_bmRR);
				else if(m_nProperty[i] == LL) MemDC.SelectObject(&m_bmLL);

				MemDCTemp.BitBlt(m_nBar[i], (10-i)*32, 96, 16, &MemDC, 0, 8*nRR, SRCCOPY);
				dc.BitBlt(18+m_nBar[i], 82+(10-i)*32, 96, 16, &MemDC, 0, 8*nRR, SRCCOPY);
			}
		}
		// 스프링 그리기
		else if(m_nProperty[i] == JJ && m_nLevel == i && m_nJJ != JJNORMAL) 
		{
			MemDC.SelectObject(&m_bmPane);
			MemDCTemp.BitBlt(m_nBar[i], (10-i)*32-6, 96, 18, &MemDC, m_nBar[i], (10-i)*32-6, SRCCOPY);

			if(m_nJJ == JJRETURN)	//normal mode로 전환
			{
				MemDC.SelectObject(&m_bmJJ);
				MemDCTemp.BitBlt(m_nBar[i], (10-i)*32-4, 96, 16, &MemDC, 0, 0, SRCCOPY);
				dc.BitBlt(18+m_nBar[i], 82+(10-i)*32-6, 96, 18, &MemDCTemp, m_nBar[i], (10-i)*32-6, SRCCOPY);
				m_nJJ = JJNORMAL;
			}
			else if(m_nJJ == JJEXPEND)	//expend 시킴
			{
				MemDC.SelectObject(&m_bmJJ);
				MemDCTemp.BitBlt(m_nBar[i], (10-i)*32-6, 96, 18, &MemDC, 0, 16, SRCCOPY);
				dc.BitBlt(18+m_nBar[i], 82+(10-i)*32-6, 96, 18, &MemDCTemp, m_nBar[i], (10-i)*32-6, SRCCOPY);
				m_nJJ = JJRETURN;
			}	
			else if(m_nJJ == JJSHRINK)	//shrink 시킴
			{
				MemDC.SelectObject(&m_bmJJ);
				MemDCTemp.BitBlt(m_nBar[i], (10-i)*32, 96, 12, &MemDC, 0, 34, SRCCOPY);
				dc.BitBlt(18+m_nBar[i], 82+(10-i)*32-6, 96, 18, &MemDCTemp, m_nBar[i], (10-i)*32-6, SRCCOPY);
				m_nJJ = JJNORMAL;
			}
		}
	}

	nMM+=2;
	if(nMM > 96)
	{
		nMM = 0;
		nMMPolar *= -1;
	}

	nRR++;
	if(nRR>3) nRR = 0;

	// 사람 그리기
	//Update Image
	MemDC.SelectObject(&m_bmIcon);
	MemDCTemp.SelectObject(&m_bmBack);

	//Copy background
	MemDC.BitBlt(0, 0, ICONSIZE, ICONSIZE, &MemDCTemp, m_nX, m_nY, SRCCOPY);

	MemDCTemp.SelectObject(&m_bmManMask);
	MemDC.BitBlt(0, 0, ICONSIZE, ICONSIZE, &MemDCTemp, ICONSIZE*m_nImage, 0, SRCAND);

	MemDCTemp.SelectObject(&m_bmMan);
	MemDC.BitBlt(0, 0, ICONSIZE, ICONSIZE, &MemDCTemp, ICONSIZE*m_nImage, 0, SRCPAINT);

	int nDrawing;
	if(m_nOldY>=0)
	{
		//Erase old man
		MemDCTemp.SelectObject(&m_bmBack);
		nDrawing = __min(PANESIZEY-m_nOldY, ICONSIZE);
		dc.BitBlt(18+m_nOldX, 82+m_nOldY, ICONSIZE, nDrawing, &MemDCTemp, m_nOldX, m_nOldY, SRCCOPY);
	}
	if(m_nY>=0)
	{
		//Draw man
		nDrawing = __min(PANESIZEY-m_nY, ICONSIZE);
		dc.BitBlt(18+m_nX, 82+m_nY, ICONSIZE, nDrawing, &MemDC, 0, 0, SRCCOPY);
	}

	m_nOldX = m_nX;
	m_nOldY = m_nY;

	if(m_nX < 6) 
	{
		m_nPolar = 1;
		m_nImage = 4;
	}
	else if(m_nX > 344)
	{
		m_nPolar = -1;
		m_nImage = 0;
	}
	
	MemDC.SelectObject(pOB1);
	MemDCTemp.SelectObject(pOB2);
}

void CTowerDlg::Power()
{
	if(m_nEnergy > 3)
	{
		m_nPower++;
		if(m_nPower > 12) m_nPower = 0;
	}
	else
		m_nPower = 0;

	if(m_nEnergy> 0) m_nEnergy--;

	CClientDC dc(this); // device context for painting
	CDC MemDC;
	CBitmap *pOB;
	
	MemDC.CreateCompatibleDC(&dc);
	pOB = (CBitmap *)MemDC.SelectObject(&m_bmPower);
	dc.BitBlt(10, 0, 74, 65, &MemDC, m_nPower*74, 0, SRCCOPY);
	MemDC.SelectObject(pOB);
}

void CTowerDlg::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	if(m_bGame && nChar == VK_SPACE && !m_bPower) 
	{
		m_bPower = TRUE;
	}
	
	CDialog::OnKeyDown(nChar, nRepCnt, nFlags);
}

void CTowerDlg::OnKeyUp(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	if(nChar == VK_SPACE && m_bPower) 
	{
		m_bPower = FALSE;
		m_nOldPower = m_nPower;
		m_bFlying = TRUE;

		if(m_nProperty[m_nLevel] == JJ  && !(m_bInitial && m_nLevel==0)) 
		{
			m_nJJ = JJEXPEND;
			m_nOldPower *= 2;
			PlaySound(IDR_WAVE7);
		}
		else
			PlaySound(IDR_WAVE8);
	}
	
	CDialog::OnKeyUp(nChar, nRepCnt, nFlags);
}

void CTowerDlg::OnLButtonDown(UINT nFlags, CPoint point) 
{
	if(m_bGame)
	{
		if(!m_bPower) 
		{
			m_bPower = TRUE;
		}
	}

	CDialog::OnLButtonDown(nFlags, point);
}

void CTowerDlg::OnLButtonUp(UINT nFlags, CPoint point) 
{
	if(m_bPower) 
	{
		m_bPower = FALSE;
		m_bFlying = TRUE;
		m_nOldPower = m_nPower;
		
		if(m_nProperty[m_nLevel] == JJ  && !(m_bInitial && m_nLevel==0)) 
		{
			m_nJJ = JJEXPEND;
			m_nOldPower *= 2;
			PlaySound(IDR_WAVE7);
		}
		else
			PlaySound(IDR_WAVE8);
	}
		
	CDialog::OnLButtonUp(nFlags, point);
}


void CTowerDlg::InitPower()
{
	m_nPower = 0;

	CClientDC dc(this); // device context for painting
	CDC MemDC;
	
	MemDC.CreateCompatibleDC(&dc);
	MemDC.SelectObject(&m_bmPower);
	dc.BitBlt(10, 0, 74, 65, &MemDC, 0, 0, SRCCOPY);
}

void CTowerDlg::OnTimer(UINT nIDEvent) 
{
	if(m_nScroll)
	{
		Scrolling();
		m_nScroll--;
	}
	if(m_bGame)	
	{
		Position();
		Draw();
	}
	if(m_bPower) 
	{
		Power();	
		Energy();
	}
	else if(m_nEnergy < 36)
	{
		m_nEnergy++;
		Energy();
	}

	CDialog::OnTimer(nIDEvent);

	MSG msg;
	while(::PeekMessage(&msg, m_hWnd, WM_TIMER, WM_TIMER, PM_REMOVE));
}

void CTowerDlg::InitializeBar()
{
	int i;
	
	srand( GetCurrentTime());

	// 지정된 범위 내에서 바의 위치를 무작위로 지정
	for(i=0 ; i<11 ; i+=4)
		m_nBar[i] = 166+rand()%39;		
	for(i=1 ; i<11 ; i+=4)
		m_nBar[i] = 83+rand()%39;
	for(i=2 ; i<11 ; i+=4)
		m_nBar[i] = 249+rand()%39;
	for(i=3 ; i<11 ; i+=4)
		m_nBar[i] = rand()%39;

	// 바의 형태를 무작위로 지정
	int nProperty;
	for(i=0 ; i<11 ; i++)
	{
		nProperty = rand()%10;
		
		if(nProperty==0) m_nProperty[i] = RR;		// 10%의 확률
		else if(nProperty==1) m_nProperty[i] = LL;	// 10%의 확률
		else if(nProperty==2) m_nProperty[i] = JJ;	// 10%의 확률
		else if(nProperty==3) m_nProperty[i] = MM;	// 10%의 확률
		else m_nProperty[i] = NN;					// 60%의 확률
	}
	m_bInitial = TRUE;
}

void CTowerDlg::InitializeBack()
{
	CClientDC dc(this);
	CDC MemDC, MemDCTemp;
	CBitmap *pOB1, *pOB2;

	MemDC.CreateCompatibleDC(&dc);
	MemDCTemp.CreateCompatibleDC(&dc);

	pOB1 = (CBitmap *)MemDC.SelectObject(&m_bmBack);
	pOB2 = (CBitmap *)MemDCTemp.SelectObject(&m_bmPane);

	//Copy Pane
	MemDC.BitBlt(0, 0, PANESIZEX, PANESIZEY2, &MemDCTemp, 0, 0, SRCCOPY);

	//Copy Floor
	MemDCTemp.SelectObject(&m_bmFloor);
	MemDC.BitBlt(0, 320, 384, 32, &MemDCTemp, 0, 0, SRCCOPY);

	//Copy bar
	for(int i=1 ; i<11 ; i++)
	{
		if(m_nProperty[i] == RR) MemDCTemp.SelectObject(&m_bmRR);
		else if(m_nProperty[i] == LL) MemDCTemp.SelectObject(&m_bmLL);
		else MemDCTemp.SelectObject(&m_bmBar);

		if(m_nProperty[i] == JJ)
		{
			MemDCTemp.SelectObject(&m_bmJJ);
			MemDC.BitBlt(m_nBar[i], (10-i)*32-4, 96, 16, &MemDCTemp, 0, 0, SRCCOPY);
		}
		else
			MemDC.BitBlt(m_nBar[i], (10-i)*32, 96, 16, &MemDCTemp, 0, 0, SRCCOPY);
	}

	MemDC.SelectObject(&m_bmBack);
	dc.BitBlt(18, 82, PANESIZEX, PANESIZEY, &MemDC, 0, 0, SRCCOPY);

	MemDC.SelectObject(pOB1);
	MemDCTemp.SelectObject(pOB2);
}

void CTowerDlg::Scroll(int nAmount)
{
	m_nScroll = nAmount/32;
	m_bInitial = FALSE;
}

void CTowerDlg::Scrolling()
{
	int i;

	m_nScrollCount++;
	ShowStage();

	m_nY += 32;

	for(i=1 ; i<11 ; i++)
	{
		m_nBar[i-1] = m_nBar[i];
		m_nProperty[i-1] = m_nProperty[i];
	}

	srand( GetCurrentTime());
	int nType = (m_nScrollCount+10)%4;
	switch(nType)
	{
		case 0: m_nBar[10] = 144+rand()%100;	break;
		case 1: m_nBar[10] = 47+rand()%100;		break;
		case 2: m_nBar[10] = 241+rand()%47;		break;
		case 3: m_nBar[10] = rand()%47;			break;
	}

	int nProperty = rand()%10;
	
	if(nProperty==0) m_nProperty[10] = RR;
	else if(nProperty==1) m_nProperty[10] = LL;
	else if(nProperty==2) m_nProperty[10] = JJ;
	else if(nProperty==3) m_nProperty[10] = MM;
	else m_nProperty[10] = NN;

	CClientDC dc(this);
	CDC MemDC, MemDCTemp;
	CBitmap *pOB1, *pOB2;

	MemDC.CreateCompatibleDC(&dc);
	MemDCTemp.CreateCompatibleDC(&dc);

	pOB1 = (CBitmap *)MemDC.SelectObject(&m_bmBack);
	pOB2 = (CBitmap *)MemDCTemp.SelectObject(&m_bmPane);

	//Copy Pane
	MemDC.BitBlt(0, 0, PANESIZEX, PANESIZEY2, &MemDCTemp, 0, 0, SRCCOPY);

	//Copy bar
	for(i=0 ; i<11 ; i++)
	{
		if(m_nProperty[i] == RR) MemDCTemp.SelectObject(&m_bmRR);
		else if(m_nProperty[i] == LL) MemDCTemp.SelectObject(&m_bmLL);
		else MemDCTemp.SelectObject(&m_bmBar);

		if(m_nProperty[i] == JJ)
		{
			MemDCTemp.SelectObject(&m_bmJJ);
			MemDC.BitBlt(m_nBar[i], (10-i)*32-4, 96, 16, &MemDCTemp, 0, 0, SRCCOPY);
		}
		else
			MemDC.BitBlt(m_nBar[i], (10-i)*32, 96, 16, &MemDCTemp, 0, 0, SRCCOPY);
	}

	dc.BitBlt(18, 82, PANESIZEX, PANESIZEY, &MemDC, 0, 0, SRCCOPY);

	MemDC.SelectObject(pOB1);
	MemDCTemp.SelectObject(pOB2);
}



void CTowerDlg::GameOver()
{
	KillTimer(MOVING);

	CClientDC dc(this);
	CDC MemDC;
	CBitmap *pOB;
	
	InitPower();

	MemDC.CreateCompatibleDC(&dc);
	pOB = MemDC.SelectObject(&m_bmBack);
	dc.BitBlt(18, 82, PANESIZEX, PANESIZEY, &MemDC, 0, 0, SRCCOPY);

	MemDC.SelectObject(pOB);

	m_bGame = FALSE;


	//PlaySound(IDR_GAMEOVER);

	int i, j;
	if(m_nRank[9] < m_nScrollCount && 1 < m_nScrollCount)
	{
		CNameDlg NameDlg;
		NameDlg.DoModal();

		for(i=0 ; i<10 ; i++)
			if(m_nRank[i] < m_nScrollCount) break;
	
		for(j=8 ; j>=i ; j--)
		{
			m_nRank[j+1] = m_nRank[j];
			m_strRank[j+1] = m_strRank[j];
		}

		m_nRank[i] = m_nScrollCount;
		m_strRank[i] = NameDlg.m_strName;

		CTowerApp *pApp = (CTowerApp *)AfxGetApp();
		CString str;
		for(i=0 ; i<10 ; i++)
		{
			str.Format("Name%d", i);
			pApp->WriteProfileString("Rank", str, m_strRank[i]);
			str.Format("Score%d", i);
			pApp->WriteProfileInt("Rank", str, m_nRank[i]);
		}

		CRankDlg RankDlg;
		
		for(i=0 ; i<10 ; i++)
		{
			RankDlg.m_strName[i] = m_strRank[i];
			RankDlg.m_strScore[i].Format("%d", m_nRank[i]);
		}
		PlaySound(IDR_WAVE3);
		RankDlg.DoModal();
	}
}

void CTowerDlg::OnNewGame() 
{
	InitializeBar();
	InitializeBack();
	m_bGame = TRUE;

	m_nEnergy = m_nPower = 0;
	m_nY = 288;
	m_nImage = 4;
	m_nLevel = 0;
	m_nScrollCount = 1;
	m_nScroll = 0;

	m_bFlying = m_bPower = FALSE;
	m_nPower = 0;

	ShowStage();

	SetTimer(MOVING, SPEED, NULL);
}

void CTowerDlg::MakeMemoryBitmap()
{
	CClientDC dc(this);
	m_bmBack.CreateCompatibleBitmap(&dc, PANESIZEX, PANESIZEY2);
	m_bmIcon.CreateCompatibleBitmap(&dc, ICONSIZE, ICONSIZE);
}

void CTowerDlg::OnPause() 
{
	if(m_bPause) 
	{
		m_bPause = FALSE;
		m_bGame = TRUE;
		SetTimer(MOVING, SPEED, NULL);
		GetMenu()->CheckMenuItem(IDM_PAUSE, MF_UNCHECKED);
	}
	else 
	{
		m_bPause = TRUE;
		m_bGame = FALSE;
		KillTimer(MOVING);
		GetMenu()->CheckMenuItem(IDM_PAUSE, MF_CHECKED);
	}
}


void CTowerDlg::ShowStage()
{
	int show;
	static int num = 1;
	
	CClientDC dc(this);
	CDC MemDC;
	MemDC.CreateCompatibleDC(&dc);
	CBitmap *pOldBitmap=(CBitmap *)MemDC.SelectObject(&m_bmDigit);

	//Show Score
	num = m_nScrollCount;

	show = num/10000;	//10000
	num -= show*10000;
	dc.BitBlt(260, 61, 6, 10, &MemDC, show*6, 0, SRCCOPY);

	show = num/1000;	//1000
	num -= show*1000;
	dc.BitBlt(269, 61, 6, 10, &MemDC, show*6, 0, SRCCOPY);

	show = num/100;	//100
	num -= show*100;
	dc.BitBlt(278, 61, 6, 10, &MemDC, show*6, 0, SRCCOPY);

	show = num/10;	//10
	num -= show*10;
	dc.BitBlt(287, 61, 6, 10, &MemDC, show*6, 0, SRCCOPY);

	show = num;	//1
	dc.BitBlt(296, 61, 6, 10, &MemDC, show*6, 0, SRCCOPY);
	
	MemDC.SelectObject(pOldBitmap);
}

void CTowerDlg::Energy()
{
	CClientDC dc(this); // device context for painting
	CDC MemDC;
	CBitmap *pOB;
	
	MemDC.CreateCompatibleDC(&dc);
	pOB = (CBitmap *)MemDC.SelectObject(&m_bmEnergy);
	dc.BitBlt(102, 0, 74, 65, &MemDC, (m_nEnergy/3)*74, 0, SRCCOPY);
	MemDC.SelectObject(pOB);
}

void CTowerDlg::OnSound() 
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

void CTowerDlg::OnRank() 
{
	CRankDlg RankDlg;
	
	for(int i=0 ; i<10 ; i++)
	{
		RankDlg.m_strName[i] = m_strRank[i];
		RankDlg.m_strScore[i].Format("%d", m_nRank[i]);
	}
	RankDlg.DoModal();
	
}
