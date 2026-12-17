// HexaDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Hexa.h"
#include "HexaDlg.h"

#include "RankDlg.h"
#include "NameDlg.h"
#include "KeyHelpDlg.h"
#include "aboutdlg.h"

#include <mmsystem.h>

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

#define	IDT_BLOCKDOWN	1
#define	OFFBOARD	100
#define	EMPTY		110

/////////////////////////////////////////////////////////////////////////////
// CAboutDlg dialog used for App About

static void PlaySound(LPCTSTR lpszSound)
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

inline static void PlaySound(UINT nIDS)
	{ PlaySound(MAKEINTRESOURCE(nIDS)); }


CHexaDlg::CHexaDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CHexaDlg::IDD, pParent)
{
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);

	m_nLevel = 0;
	m_nScore = 0;
	m_nDelay = 600;
	m_nRand = 5;

	m_bGame = FALSE;
	m_bNew = TRUE;
	m_bPause = FALSE;

	m_nGMode = 1;

	int i,j;
	for( j = 0 ; j < 13 ; j++ )
	{
		for( i = 0 ; i < 11 ; i++ )
		{
			if( i == 0 || i == 10 || j == 12 )
				m_HexMap[j][i] = OFFBOARD;
			else
				m_HexMap[j][i] = EMPTY;
		}
	}
}

void CHexaDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CHexaDlg, CDialog)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_COMMAND(IDM_KEY_HELP, OnKeyHelp)
	ON_COMMAND(IDM_NEW_GAME, OnNewGame)
	ON_WM_TIMER()
	ON_WM_KEYDOWN()
	ON_WM_DESTROY()
	ON_COMMAND(IDM_VIEW_RANK, OnViewRank)
	ON_COMMAND(IDM_ABOUT, OnAbout)
	ON_COMMAND(IDM_EASY, OnEasy)
	ON_COMMAND(IDM_NORMAL, OnNormal)
	ON_COMMAND(IDM_HARD, OnHard)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHexaDlg message handlers

BOOL CHexaDlg::PreTranslateMessage(MSG* pMsg) 
{
	// TODO: Add your specialized code here and/or call the base class
	if(pMsg->message == WM_KEYDOWN && 
		(pMsg->wParam == VK_RIGHT || pMsg->wParam == VK_DOWN ||pMsg->wParam == VK_LEFT))
	{
		SendMessage(pMsg->message, pMsg->wParam, pMsg->lParam);
	}		
	return CDialog::PreTranslateMessage(pMsg);
}


BOOL CHexaDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Add "About..." menu item to system menu.

	// IDM_ABOUTBOX must be in the system command range.
	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	CString str;
	for(int i=0 ; i<10 ; i++)
	{
		str.Format("Name%d", i);
		m_strRank[i] = AfxGetApp()->GetProfileString("Rank", str);
		str.Format("Score%d", i);
		m_nRank[i] = AfxGetApp()->GetProfileInt("Rank", str, 0);
	}

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != NULL)
	{
		CString strAboutMenu;
		strAboutMenu.LoadString(IDS_ABOUTBOX);
		if (!strAboutMenu.IsEmpty())
		{
			pSysMenu->AppendMenu(MF_SEPARATOR);
			pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
		}
	}

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	// TODO: Add extra initialization here
	m_Block.LoadBitmap( IDB_BLOCK1 );
	m_BKImg.LoadBitmap( IDB_BKIMG );
	m_Num.LoadBitmap( IDB_NUMIMG );

	InitBlockSet();

	SetWindowPos( NULL, 0, 0, 504, 495, SWP_NOMOVE|SWP_NOZORDER|SWP_HIDEWINDOW );
	CenterWindow( GetDesktopWindow() );
	ShowWindow(SW_SHOW );

	GetMenu()->CheckMenuItem( IDM_EASY, MF_UNCHECKED);
	GetMenu()->CheckMenuItem( IDM_NORMAL, MF_CHECKED);
	GetMenu()->CheckMenuItem( IDM_HARD, MF_UNCHECKED);

	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CHexaDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	if ((nID & 0xFFF0) == IDM_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else
	{
		CDialog::OnSysCommand(nID, lParam);
	}
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CHexaDlg::OnPaint() 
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
		CDialog::OnPaint();
		PutBKImg();		
		if( !m_bNew )
		{
			UpdateHexMap();
			ShowNext();
			ShowLevel();
			ShowScore();
			PutBlockSet();
		}
	}
}

// The system calls this to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CHexaDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CHexaDlg::InitBlockSet()
{
	int i;
	srand( (unsigned)time( NULL ) );
	for( i = 0 ; i < 3 ; i++ )
	{
		m_CurSet[i] = m_NextSet[i];
		m_NextSet[i] = (char)(rand()%m_nRand);
	}
	m_nBX = 5;
	m_nBY = 0;
}

void CHexaDlg::PutBKImg()
{
	CClientDC dc(this);
		
	CDC MemDC;
	MemDC.CreateCompatibleDC( &dc );
	CBitmap* pOldBitmap = MemDC.SelectObject( &m_BKImg );
	dc.BitBlt( 0,0, 500,450, &MemDC, 0, 0, SRCCOPY );
	MemDC.SelectObject( pOldBitmap );

}

void CHexaDlg::PutBlock(int x, int y, char ID)
{
	CClientDC dc(this);
		
	CDC MemDC;
	MemDC.CreateCompatibleDC( &dc );
	CBitmap* pOldBitmap = MemDC.SelectObject( &m_Block );
	dc.BitBlt( 25+35*(x-1), 15+35*y, 35, 35, &MemDC, 35*ID, 0, SRCCOPY );
	MemDC.SelectObject( pOldBitmap );
}

void CHexaDlg::PutBlockSet()
{
	int i;
	for( i = 0 ; i < 3 ; i++ )
	{
		PutBlock( m_nBX, m_nBY+i, m_CurSet[i] );
	}
}

void CHexaDlg::EraseBlock(int x, int y)
{
	CClientDC dc(this);
		
	CDC MemDC;
	MemDC.CreateCompatibleDC( &dc );
	CBitmap* pOldBitmap = MemDC.SelectObject( &m_BKImg );
	dc.BitBlt( 25+35*(x-1), 15+35*y, 35, 35, &MemDC, 25+35*(x-1), 15+35*y, SRCCOPY );
	MemDC.SelectObject( pOldBitmap );
}

void CHexaDlg::EraseBlockSet()
{
	int i;
	for( i = 0 ; i < 3 ; i++ )
	{
		EraseBlock( m_nBX, m_nBY+i );
	}
}

void CHexaDlg::ShiftBlockSet(int dir)
{
	PlaySound(IDR_SHIFT);
	char a;
	if( dir == 0 )
	{
		a = m_CurSet[0];
		m_CurSet[0] = m_CurSet[1];
		m_CurSet[1] = m_CurSet[2];
		m_CurSet[2] = a;
	}
	else
	{
		a = m_CurSet[2];
		m_CurSet[2] = m_CurSet[1];
		m_CurSet[1] = m_CurSet[0];
		m_CurSet[0] = a;
	}

	PutBlockSet();
}

void CHexaDlg::DropBlockSet()
{
	int i;
	
	EraseBlockSet();
	for( i = 0 ; ; i++ )
	{
		if( m_HexMap[m_nBY+3][m_nBX] == EMPTY )
			m_nBY++;
		else
			break;
	}

	for( i = 0 ; i < 3 ; i++ )
		m_HexMap[m_nBY+i][m_nBX] = m_CurSet[i];

	PutBlockSet();
	PlaySound(IDR_DOWN);
	::Sleep( m_nDelay );
}

void CHexaDlg::ShowNext()
{
	CClientDC dc(this);
		
	CDC MemDC;
	MemDC.CreateCompatibleDC( &dc );
	
	MemDC.SelectObject( &m_Block );
	for( int i = 0 ; i < 3 ; i++ )
		dc.BitBlt( 405, 105+35*i, 35, 35, &MemDC, 35*m_NextSet[i], 0, SRCCOPY );
	//dc.BitBlt( 405, 140, 35, 35, &MemDC, 35*m_NextSet[1], 0, SRCCOPY );
	//dc.BitBlt( 405, 175, 35, 35, &MemDC, 35*m_NextSet[2], 0, SRCCOPY );

}


void CHexaDlg::OnNewGame() 
{
	// TODO: Add your command handler code here
	KillTimer(IDT_BLOCKDOWN);

	m_bNew = FALSE;
	m_bGame = TRUE;
	
	SetWindowText( " HEXA - PLAY " );
	switch( m_nGMode )
	{
		case 0:
			m_nDelay = 800;
			break;
		case 1:
			m_nDelay = 700;
			break;
		case 2:
			m_nDelay = 600;
			break;
		default:
			m_nDelay = 700;
			break;
	}

	m_nLevel = 0;
	m_nScore = 0;

	int i,j;
	for( j = 0 ; j < 13 ; j++ )
	{
		for( i = 0 ; i < 11 ; i++ )
		{
			if( i == 0 || i == 10 || j == 12 )
				m_HexMap[j][i] = OFFBOARD;
			else
				m_HexMap[j][i] = EMPTY;
		}
	}

	PlaySound(IDR_INIT);
	InitBlockSet();	
	PutBKImg();
	ShowNext();
	ShowLevel();
	ShowScore();
	PutBlockSet();
	SetTimer( IDT_BLOCKDOWN, m_nDelay, NULL );
}

void CHexaDlg::OnTimer(UINT nIDEvent) 
{
	int i;
	BOOL bFlag;

	if( m_HexMap[m_nBY+3][m_nBX] == EMPTY )
	{
		EraseBlockSet();
		m_nBY++;
		if(m_HexMap[m_nBY+3][m_nBX]!=EMPTY) PlaySound(IDR_DOWN);
		PutBlockSet();
	}
	else
	{
		for( i = 0 ; i < 3 ; i++ )
			m_HexMap[m_nBY+i][m_nBX] = m_CurSet[i];
		
		bFlag = TRUE;
		do {
			ClearEraseMap();
			if(bFlag = HCheck() || VCheck() || D1Check() || D2Check())
			{
				DeleteBlocks();
				if( BlockDown() )
				{
					PlaySound(IDR_DROPDOWN);
					UpdateHexMap();
				}
			}
		} while( bFlag );

		if( m_HexMap[0][5] != EMPTY )
		{
			KillTimer( IDT_BLOCKDOWN );
			m_bGame = FALSE;
			GameOver();
			return;
		}

		InitBlockSet();
		ShowNext();
		PutBlockSet();
		SetTimer( IDT_BLOCKDOWN, m_nDelay, NULL );
	}

	CDialog::OnTimer(nIDEvent);

	MSG msg;
	while(::PeekMessage(&msg, m_hWnd, WM_TIMER, WM_TIMER, PM_REMOVE));
}

void CHexaDlg::UpdateHexMap()
{
	int i,j;
	
	for( j = 0 ; j < 12 ; j++ )
	{
		for( i = 1 ; i < 10 ; i++ )
		{
			if( m_HexMap[j][i] != EMPTY )
				PutBlock( i, j, m_HexMap[j][i] );
			else
				EraseBlock( i, j );
		}
	}
}


void CHexaDlg::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	if(m_bGame)
	{
		BOOL	bMove = TRUE;
		int i;
		switch( nChar )
		{
			case VK_NUMPAD4:
			case VK_LEFT:

				if( m_bPause )
				{
					SetWindowText( " HEXA - PLAY " );
					SetTimer( IDT_BLOCKDOWN, m_nDelay, NULL );
					m_bPause = FALSE;
				}
				else
				{
					if( m_HexMap[m_nBY+3][m_nBX] == EMPTY )
					{
						for( i = 0 ; i < 3 ; i++ )
							if( m_HexMap[m_nBY+i][m_nBX-1] != EMPTY )
								bMove = FALSE;
						if( bMove )
						{
							EraseBlockSet();
							m_nBX--;
							PutBlockSet();
						}
					}
				}

				break;

			case VK_NUMPAD6:
			case VK_RIGHT:
				if( m_bPause )
				{
					SetWindowText( " HEXA - PLAY " );
					SetTimer( IDT_BLOCKDOWN, m_nDelay, NULL );
					m_bPause = FALSE;
				}
				else
				{
					if( m_HexMap[m_nBY+3][m_nBX] == EMPTY )
					{
						for( i = 0 ; i < 3 ; i++ )
							if( m_HexMap[m_nBY+i][m_nBX+1] != EMPTY )
								bMove = FALSE;
						if( bMove )
						{
							EraseBlockSet();
							m_nBX++;
							PutBlockSet();
						}
					}
				}
				
				break;

			case VK_NUMPAD8:
			case VK_UP:
				if( m_bPause )
				{
					SetWindowText( " HEXA - PLAY " );
					SetTimer( IDT_BLOCKDOWN, m_nDelay, NULL );
					m_bPause = FALSE;
				}
				else
				{
					if( m_HexMap[m_nBY+3][m_nBX] == EMPTY )
						ShiftBlockSet( 0 );
				}		

				break;

			case VK_DOWN:
			case VK_NUMPAD5:

				if( m_bPause )
				{
					SetWindowText( " HEXA - PLAY " );
					SetTimer( IDT_BLOCKDOWN, m_nDelay, NULL );
					m_bPause = FALSE;
				}
				else
				{
					if( m_HexMap[m_nBY+3][m_nBX] == EMPTY )
						ShiftBlockSet( 1 );
				}				

				break;

			case VK_SPACE:
				if( m_bPause )
				{
					SetWindowText( " HEXA - PLAY " );
					SetTimer( IDT_BLOCKDOWN, m_nDelay, NULL );
					m_bPause = FALSE;
				}
				else
				{
					if( m_HexMap[m_nBY+3][m_nBX] == EMPTY )
						DropBlockSet();
				}			

				break;

			case 'p':
			case 'P':

				if( !m_bPause )
				{
					m_bPause = TRUE;
					KillTimer( IDT_BLOCKDOWN );
					SetWindowText( " HEXA - PAUSE : Press anykey to play" );
				}
				else
				{
					SetWindowText( " HEXA - PLAY " );
					SetTimer( IDT_BLOCKDOWN, m_nDelay, NULL );
					m_bPause = FALSE;
				}

				break;

			default:

				if( m_bPause )
				{
					SetWindowText( " HEXA - PLAY " );
					SetTimer( IDT_BLOCKDOWN, m_nDelay, NULL );
					m_bPause = FALSE;
				}
				break;

		}
	}
		
	CDialog::OnKeyDown(nChar, nRepCnt, nFlags);	

	MSG msg;
	while(::PeekMessage(&msg, m_hWnd, WM_KEYDOWN, WM_KEYDOWN, PM_REMOVE));
}

// 가로 방향으로 세 개 이상의 연속된 블록 찾기
BOOL CHexaDlg::HCheck()
{
	BOOL bFlag = FALSE;
	int i,j,k, Num;
	char CurBlock;	

	// 세로 방향으로...
	for(j=0 ; j<12 ; j++)
	{
		Num = 1;
		CurBlock = m_HexMap[j][1];

		// 가로 방향으로...
		for(i=2 ; i<11 ; i++)
		{
			// 같은 블록이 나오면 Num을 증가
			if( m_HexMap[j][i]==CurBlock ) Num++;
			else
			{
				// 같은 블록이 3개 이상 나왔으면... 
				if(Num>=3 && CurBlock!=EMPTY )
				{
					bFlag = TRUE;
					// 지워질 블록으로 기억해 둠
					for(k=Num ; k>0 ; k--)
						m_EraseMap[j][i-k] = 0;
				}

				// 새로운 블록으로 검색을 다시 시작
				Num = 1;
				CurBlock = m_HexMap[j][i];
			}
		}
	}
	return bFlag;
}

// 세로 방향으로 세 개 이상의 연속된 블록 찾기
BOOL CHexaDlg::VCheck()
{
	BOOL bFlag = FALSE;
	int i,j,k, Num;
	char CurBlock;	

	// 가로 방향으로...
	for(i=1 ; i<10 ; i++)
	{
		Num = 1;
		CurBlock = m_HexMap[0][i];

		// 세로 방향으로...
		for(j=1 ; j<13 ; j++)
		{
			// 같은 블록이 나오면 Num을 증가
			if( m_HexMap[j][i] == CurBlock ) Num++;
			else
			{
				// 같은 블록이 3개 이상 나왔으면... 
				if( Num>=3 && CurBlock!=EMPTY )
				{
					bFlag = TRUE;
					// 지워질 블록으로 기억해 둠
					for( k = Num ; k > 0 ; k-- )
						m_EraseMap[j-k][i] = 0;
				}

				// 새로운 블록으로 검색을 다시 시작
				Num = 1;
				CurBlock = m_HexMap[j][i];
			}
		}
	}
	return bFlag;
}

// 대각선 방향으로 (오른쪽 위에서 왼쪽 아래 방향)
//세 개 이상의 연속된 블록 찾기
BOOL CHexaDlg::D1Check()
{
	int i,j,k,cur, Num;
	BOOL bFlag = FALSE;
	char CurBlock;

	// 가로 방향으로...
	for(i=3 ; i<10 ; i++)
	{
		cur = 1;
		Num = 1;
		CurBlock = m_HexMap[0][i];
		// 대각선 방향으로...
		while( m_HexMap[cur-1][i-(cur-1)] != OFFBOARD )
		{
			// 같은 블록이 나오면 Num을 증가
			if( m_HexMap[cur][i-cur] == CurBlock ) Num++;
			else
			{
				// 같은 블록이 3개 이상 나왔으면... 
				if( Num>=3 && CurBlock!=EMPTY )
				{
					bFlag = TRUE;
					// 지워질 블록으로 기억해 둠
					for( k = 1 ; k <= Num ; k++ )
						m_EraseMap[cur-k][i-(cur-k)] = 0;
				}
				// 새로운 블록으로 검색을 다시 시작
				Num = 1;
				CurBlock = m_HexMap[cur][i-cur];
			}
			cur++;
		}
	}

	// 세로 방향으로...
	for(j=1 ; j<10 ; j++)
	{
		cur = 1;
		Num = 1;
		CurBlock = m_HexMap[j][9];
		// 대각선 방향으로...
		while( m_HexMap[j+(cur-1)][9-(cur-1)] != OFFBOARD )
		{
			// 같은 블록이 나오면 Num을 증가
			if( m_HexMap[j+cur][9-cur] == CurBlock ) Num++;
			else
			{
				// 같은 블록이 3개 이상 나왔으면... 
				if( Num>=3 && CurBlock!=EMPTY )
				{
					bFlag = TRUE;
					// 지워질 블록으로 기억해 둠
					for(k=1 ; k<=Num ; k++)
						m_EraseMap[j+(cur-k)][9-(cur-k)] = 0;
				}
				// 새로운 블록으로 검색을 다시 시작
				Num = 1;
				CurBlock = m_HexMap[j+cur][9-cur];
			}
			cur++;
		}
	}
	return bFlag;
}

// 대각선 방향으로 (왼쪽 위에서 오른쪽 아래 방향)
//세 개 이상의 연속된 블록 찾기
BOOL CHexaDlg::D2Check()
{
	int i,j,k,cur, Num;
	BOOL bFlag = FALSE;
	char CurBlock;

	// 가로 방향으로...
	for(i=1 ; i<8 ; i++)
	{
		cur = 1;
		Num = 1;
		CurBlock = m_HexMap[0][i];
		// 대각선 방향으로...
		while(m_HexMap[cur-1][i+(cur-1)] != OFFBOARD)
		{
			// 같은 블록이 나오면 Num을 증가
			if(m_HexMap[cur][i+cur] == CurBlock) Num++;
			else
			{
				// 같은 블록이 3개 이상 나왔으면... 
				if(Num>=3 && CurBlock!=EMPTY)
				{
					bFlag = TRUE;
					// 지워질 블록으로 기억해 둠
					for( k = 1 ; k <= Num ; k++ )
						m_EraseMap[cur-k][i+(cur-k)] = 0;
				}
				// 새로운 블록으로 검색을 다시 시작
				Num = 1;
				CurBlock = m_HexMap[cur][i+cur];
			}
			cur++;
		}
	}

	// 세로 방향으로...
	for(j=1 ; j<10 ; j++)
	{
		cur = 1;
		Num = 1;
		CurBlock = m_HexMap[j][1];
		// 대각선 방향으로...
		while( m_HexMap[j+(cur-1)][1+(cur-1)] != OFFBOARD )
		{
			// 같은 블록이 나오면 Num을 증가
			if( m_HexMap[j+cur][1+cur] == CurBlock ) Num++;
			else
			{
				// 같은 블록이 3개 이상 나왔으면... 
				if(Num>=3 && CurBlock!=EMPTY )
				{
					bFlag = TRUE;
					// 지워질 블록으로 기억해 둠
					for(k=1 ; k<=Num ; k++)
						m_EraseMap[j+(cur-k)][1+(cur-k)] = 0;
				}
				// 새로운 블록으로 검색을 다시 시작
				Num = 1;
				CurBlock = m_HexMap[j+cur][1+cur];
			}
			cur++;
		}
	}
	return bFlag;
}

void CHexaDlg::ClearEraseMap()
{
	int i,j;
	for( j = 0 ; j < 13 ; j++ )
	{
		for( i = 0 ; i < 11 ; i++ )
			m_EraseMap[j][i] = 1;
	}
}

void CHexaDlg::DeleteBlocks()
{
	int i,j;
	for( j = 0 ; j < 12 ; j++ )
	{
		for( i = 1 ; i < 10 ; i++ )
			if( m_EraseMap[j][i]==0 && m_HexMap[j][i]!=EMPTY )
			{
				m_nScore++;
				if( m_nScore > 99999 ) m_nScore = 99999;
				EraseBlock( i, j );
				PlaySound(IDR_ERASE);
				ShowLevel();
				ShowScore();
				Sleep( m_nDelay / 3 );
				m_HexMap[j][i] = EMPTY;
			}
	}
}

BOOL CHexaDlg::BlockDown()
{
	int i,j,k,l;
	BOOL bFlag = FALSE;

	for( i=1 ; i<10 ; i++ )	for( j=11 ; j>-1 ; j-- )
	if( m_HexMap[j][i] == EMPTY )
	{
		for( k = j-1 ; k > -1 ; k-- )
		{
			if( m_HexMap[k][i] != EMPTY )
				break;
		}
		if( k > -1 )
		{
			bFlag = TRUE;
			for( l = k ; l > -1 ; l-- )
			{
				m_HexMap[j-(k-l)][i] = m_HexMap[l][i];
				m_HexMap[l][i] = EMPTY;
			}
		}
		else break;
	}

	return bFlag;

}

void CHexaDlg::PutNum(int x, int y, int num)
{
	CClientDC dc(this);
		
	CDC MemDC;
	MemDC.CreateCompatibleDC( &dc );
	
	MemDC.SelectObject( &m_Num );
	dc.BitBlt( x, y, 20, 40, &MemDC, num*20, 0, SRCCOPY );
}

void CHexaDlg::ShowLevel()
{
	int d1,d2,d3;
	d1 = m_nLevel/100;
	d2 = (m_nLevel-d1*100)/10;
	d3 = (m_nLevel-d1*100)%10;

	int s = 0;

	if( d1 != 0 )
	{
		PutNum( 390, 280, d1 );
		s = 1;
	}
	if( !(d2 == 0 && s == 0) )
	{
		PutNum( 410, 280, d2 );
		s = 1;
	}
	PutNum( 430, 280, d3 );	
	
}

void CHexaDlg::ShowScore()
{
	int d1,d2,d3,d4,d5;
	d1 = m_nScore/10000;
	d2 = (m_nScore-d1*10000)/1000;
	d3 = (m_nScore-d1*10000-d2*1000)/100;
	d4 = (m_nScore-d1*10000-d2*1000-d3*100)/10;
	d5 = (m_nScore-d1*10000-d2*1000-d3*100)%10;

	int s = 0;
	if( d1 != 0 )
	{
		PutNum( 370, 380, d1 );
		s = 1;
	}
	if( !(d2 == 0 && s == 0) )
	{
		PutNum( 390, 380, d2 );
		s = 1;
	}
	if( !(d3 == 0 && s == 0) )
	{
		PutNum( 410, 380, d3 );
		s = 1;
	}
	if( !(d4 == 0 && s == 0) )
	{
		PutNum( 430, 380, d4 );
		s = 1;
	}
	PutNum( 450, 380, d5 );

	m_nLevel=(m_nScore+30)/30;
	if( m_nLevel > 999 ) m_nLevel = 999;
	switch( m_nGMode )
	{
		case 0:
			m_nDelay = 800-m_nLevel*8;
			break;
		case 1:
			m_nDelay = 700-m_nLevel*9;
			break;
		case 2:
			m_nDelay = 600-m_nLevel*10;
			break;
		default:
			m_nDelay = 700-m_nLevel*9;
			break;
	}
	if(m_nDelay<0)
		m_nDelay=0;
}

void CHexaDlg::GameOver()
{
	int i, j;

	CBitmap bitmap;
	bitmap.LoadBitmap( IDB_GAMEOVER );
	CClientDC dc(this);
		
	CDC MemDC;
	MemDC.CreateCompatibleDC( &dc );
	
	SetWindowText(" HEXA - GAME OVER " );
	MemDC.SelectObject( &bitmap );
	for( i = 0 ; i < 50 ; i++ )
	{
		dc.BitBlt( 58, 200+i, 250, 1, &MemDC, 0, i, SRCCOPY );
		Sleep(50);
	}

	PlaySound(IDR_GAMEOVER);

	if(m_nRank[9] < m_nScore)
	{
		CNameDlg NameDlg;
		NameDlg.DoModal();

		for(i=0 ; i<10 ; i++)
			if(m_nRank[i] < m_nScore) break;
	
		for(j=8 ; j>=i ; j--)
		{
			m_nRank[j+1] = m_nRank[j];
			m_strRank[j+1] = m_strRank[j];
		}

		m_nRank[i] = m_nScore;
		m_strRank[i] = NameDlg.m_strName;

		CWinApp *pApp = AfxGetApp();
		CString str;
		for(i=0 ; i<10 ; i++)
		{
			str.Format("Name%d", i);
			pApp->WriteProfileString("Rank", str, m_strRank[i]);
			str.Format("Score%d", i);
			pApp->WriteProfileInt("Rank", str, m_nRank[i]);
		}
	}
	CRankDlg RankDlg;
	
	for(i=0 ; i<10 ; i++)
	{
		RankDlg.m_strName[i] = m_strRank[i];
		RankDlg.m_strScore[i].Format("%d", m_nRank[i]);
	}
	RankDlg.DoModal();
}

void CHexaDlg::OnKeyHelp() 
{
	CKeyHelpDlg dlg;
	dlg.DoModal();
	
}

void CHexaDlg::OnDestroy() 
{
	CDialog::OnDestroy();
	KillTimer( IDT_BLOCKDOWN );	
}


void CHexaDlg::OnViewRank() 
{
	CRankDlg dlg;

	for(int i=0 ; i<10 ; i++)
	{
		dlg.m_strName[i] = m_strRank[i];
		dlg.m_strScore[i].Format("%d", m_nRank[i]);
	}
	dlg.DoModal();	
}

void CHexaDlg::OnAbout() 
{
	CAboutDlg dlg;
	dlg.DoModal();
}

void CHexaDlg::OnEasy() 
{
	if( !m_bGame )
	{
		GetMenu()->CheckMenuItem( IDM_EASY, MF_CHECKED);
		GetMenu()->CheckMenuItem( IDM_NORMAL, MF_UNCHECKED);
		GetMenu()->CheckMenuItem( IDM_HARD, MF_UNCHECKED);
		m_nGMode = 0;	
		m_nRand = 5;
	}
}

void CHexaDlg::OnNormal() 
{
	// TODO: Add your command handler code here
	if( !m_bGame )
	{
		GetMenu()->CheckMenuItem( IDM_EASY, MF_UNCHECKED);
		GetMenu()->CheckMenuItem( IDM_NORMAL, MF_CHECKED);
		GetMenu()->CheckMenuItem( IDM_HARD, MF_UNCHECKED);
		m_nGMode = 1;
		m_nRand = 5;
	}
}

void CHexaDlg::OnHard() 
{
	if( !m_bGame )
	{
		GetMenu()->CheckMenuItem( IDM_EASY, MF_UNCHECKED);
		GetMenu()->CheckMenuItem( IDM_NORMAL, MF_UNCHECKED);
		GetMenu()->CheckMenuItem( IDM_HARD, MF_CHECKED);
		m_nGMode = 2;
		m_nRand = 6;
	}
}
