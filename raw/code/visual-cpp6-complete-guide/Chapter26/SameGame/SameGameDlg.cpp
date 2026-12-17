// SameGameDlg.cpp : implementation file
//

#include "stdafx.h"
#include "SameGame.h"
#include "SameGameDlg.h"
#include "UndoInfo.h"
#include "RankDlg.h"
#include "NameDlg.h"

#include <mmsystem.h>
#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

#define X_MARGIN	0
#define Y_MARGIN	0
#define YY_MARGIN	45

#define SCORE_PANEL_POS_X		60
#define SCORE_PANEL_POS_Y		10
#define TILELEFT_PANEL_POS_X	150
#define TILELEFT_PANEL_POS_Y	10

#define BLANK		255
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


class CAboutDlg : public CDialog
{
public:
	CAboutDlg();

	enum { IDD = IDD_ABOUTBOX };

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

protected:
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialog(CAboutDlg::IDD)
{
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSameGameDlg dialog

CSameGameDlg::CSameGameDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CSameGameDlg::IDD, pParent)
{
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);

	m_byTiles = NULL;
	m_byMask = NULL;
	m_UndoInfo = NULL;
	m_bBreakable = FALSE;
}

CSameGameDlg::~CSameGameDlg()
{
	for(int i=0 ; i<m_nTileHeight; i++)
	{
		delete [] m_byTiles[i];
		delete [] m_byMask[i];
	}

	delete [] m_byTiles;
	delete [] m_byMask;
	delete [] m_UndoInfo;
}

void CSameGameDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CSameGameDlg, CDialog)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_WM_LBUTTONDOWN()
	ON_BN_CLICKED(IDC_REDO, OnRedo)
	ON_BN_CLICKED(IDC_UNDO, OnUndo)
	ON_BN_CLICKED(IDC_NEWGAME, OnNewgame)
	ON_WM_MOUSEMOVE()
	ON_COMMAND(IDM_RANKING, OnRanking)
	ON_COMMAND(IDB_BLOCK1, OnChangeImage)
	ON_COMMAND(IDM_HELP, OnHelp)
	ON_COMMAND(IDB_BLOCK10, OnChangeImage)
	ON_COMMAND(IDB_BLOCK11, OnChangeImage)
	ON_COMMAND(IDB_BLOCK12, OnChangeImage)
	ON_COMMAND(IDB_BLOCK2, OnChangeImage)
	ON_COMMAND(IDB_BLOCK3, OnChangeImage)
	ON_COMMAND(IDB_BLOCK4, OnChangeImage)
	ON_COMMAND(IDB_BLOCK5, OnChangeImage)
	ON_COMMAND(IDB_BLOCK6, OnChangeImage)
	ON_COMMAND(IDB_BLOCK7, OnChangeImage)
	ON_COMMAND(IDB_BLOCK8, OnChangeImage)
	ON_COMMAND(IDB_BLOCK9, OnChangeImage)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSameGameDlg message handlers

BOOL CSameGameDlg::OnInitDialog()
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
		CString strMenu;
		strMenu.LoadString(IDS_ABOUTBOX);
		pSysMenu->AppendMenu(MF_SEPARATOR);
		pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strMenu);
		strMenu.LoadString(IDS_RANKING);
		pSysMenu->AppendMenu(MF_STRING, IDM_RANKING, strMenu);
	}

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon

	m_nTileSize = 32;
	m_nTilesMax = 5;

	m_nTileWidth = 20;
	m_nTileHeight = 10;

	m_byTiles = new BYTE* [m_nTileHeight];
	m_byMask = new BYTE* [m_nTileHeight];

	for(i=0 ; i<m_nTileHeight; i++)
	{
		m_byTiles[i] = new BYTE [m_nTileWidth];
		m_byMask[i] = new BYTE [m_nTileWidth];
	}

	m_UndoInfo = new CUndoInfo [(m_nTileWidth*m_nTileHeight/2)];

	CRect rectWnd, rectClient;
	GetWindowRect(rectWnd);
	GetClientRect(rectClient);

	SetWindowPos(NULL, 0, 0, m_nTileWidth*m_nTileSize+2*X_MARGIN+rectWnd.Width()-rectClient.Width(), 
		m_nTileHeight*m_nTileSize+2*Y_MARGIN+YY_MARGIN+rectWnd.Height()-rectClient.Height()+10, SWP_NOMOVE | SWP_NOZORDER | SWP_SHOWWINDOW);

	m_TileLeftPanel.Create(415, 333, 3, this);
	m_ScorePanel.Create(548, 333, 4, this);

	m_nImage = AfxGetApp()->GetProfileInt("Setting", "Image", IDB_BLOCK1);
	GetMenu()->CheckMenuItem(m_nImage, MF_CHECKED);
	m_Image.LoadBitmap(m_nImage);

	NewGame();
	// TODO: Add extra initialization here
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CSameGameDlg::OnPaint() 
{
	int i, j;
	CPaintDC dc(this); // device context for painting

	if (IsIconic())
	{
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
		CRect dstRect, srcRect;
		CDC MemDC;

		MemDC.CreateCompatibleDC(&dc);
		CBitmap *pOld = (CBitmap *)MemDC.SelectObject(&m_Image);

		for(j=0 ; j<m_nTileHeight ; j++)
		for(i=0 ; i<m_nTileWidth; i++)
		{
			srcRect.top		= 0;
			srcRect.bottom	= m_nTileSize;
			
			dstRect.left	= i*m_nTileSize + X_MARGIN;
			dstRect.right	= dstRect.left+m_nTileSize;
			dstRect.top		= j*m_nTileSize + Y_MARGIN;
			dstRect.bottom	= dstRect.top+m_nTileSize;
			
			if(m_byTiles[j][i] != BLANK)
			{
				srcRect.left	= m_byTiles[j][i]*m_nTileSize;
				srcRect.right	= srcRect.left+m_nTileSize;

				dc.BitBlt(dstRect.left, dstRect.top, m_nTileSize, m_nTileSize, 
					&MemDC, srcRect.left, 0, SRCCOPY);
			}
			else
			{
				dc.BitBlt(dstRect.left, dstRect.top, m_nTileSize, m_nTileSize, 
					&MemDC, m_nTileSize*m_nTilesMax, 0, SRCCOPY);
			}
		}
		MemDC.SelectObject(pOld);
		CDialog::OnPaint();
	}
}

// The system calls this to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CSameGameDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}



void CSameGameDlg::NewGame()
{
	m_nUndoLevel = m_nCurUndoLevel = 0;

	m_nFurthestLeft = m_nFurthestRight = m_nFurthestTop = m_nFurthestBottom = 0;
	m_byCurTarget = BLANK;
	m_nTotalMatches = 0;
	m_nScore = 0;
	m_nTilesLeft = m_nTileWidth*m_nTileHeight;

	srand( GetCurrentTime() );

	for(int j=0 ; j<m_nTileHeight; j++)
	for(int i=0 ; i<m_nTileWidth ; i++)
	{
		m_byTiles[j][i] = (BYTE)(rand()*m_nTilesMax/RAND_MAX);
		m_byMask[j][i] = FALSE;
	}
	
	m_UndoInfo[0].SetUndoInfo(m_byTiles, m_nScore, m_nTilesLeft);

	SetTilesLeft();
	SetScore();
		
	GetDlgItem(IDC_UNDO)->EnableWindow(FALSE);
	GetDlgItem(IDC_REDO)->EnableWindow(FALSE);
}


BOOL CSameGameDlg::FindMatchingBlocks(int nTileY, int nTileX) 
{
	BOOL fMatch = FALSE;
	
	// 현재 블록의 타입
	m_byCurTarget = m_byTiles[nTileY][nTileX];
	m_byTiles[nTileY][nTileX] = BLANK;

	// 왼쪽 확인
	if(nTileX > 0)
	{
		// 왼쪽에 같은 블록이 있으면…
		if(m_byTiles[nTileY][nTileX-1] == m_byCurTarget)
		{
			// 왼쪽 블록에 대해서 재귀 호출
			FindMatchingBlocks(nTileY, nTileX-1);
			fMatch = TRUE;
			m_nTotalMatches++;
		}
	}

	// 오른쪽 확인
	if(nTileX < m_nTileWidth-1)
	{
		// 오른쪽에 같은 블록이 있으면…
		if(m_byTiles[nTileY][nTileX+1] == m_byCurTarget)
		{
			// 오른쪽 블록에 대해서 재귀 호출
			FindMatchingBlocks(nTileY, nTileX+1);
			fMatch = TRUE;
			m_nTotalMatches++;
		}
	}

	// 위쪽 확인
	if(nTileY > 0)
	{
		// 위쪽에 같은 블록이 있으면…
		if(m_byTiles[nTileY-1][nTileX] == m_byCurTarget)
		{
			// 위쪽 블록에 대해서 재귀 호출
			FindMatchingBlocks(nTileY-1, nTileX);
			fMatch = TRUE;
			m_nTotalMatches++;
		}
	}

	// 아래쪽 확인
	if(nTileY < m_nTileHeight-1)
	{
		// 아래쪽에 같은 블록이 있으면…
		if(m_byTiles[nTileY+1][nTileX] == m_byCurTarget)
		{
			// 아래쪽 블록에 대해서 재귀 호출
			FindMatchingBlocks(nTileY+1, nTileX);
			fMatch = TRUE;
			m_nTotalMatches++;
		}
	}

	// 새로 그려질 블록의 개수를 최소화하기 위해 깨질 블록의 범위를 결정
	if(nTileX < m_nFurthestLeft) m_nFurthestLeft = nTileX;
	if(nTileX > m_nFurthestRight) m_nFurthestRight = nTileX;
	if(nTileY < m_nFurthestTop) m_nFurthestTop = nTileY;
	if(nTileY > m_nFurthestBottom) m_nFurthestBottom = nTileY;

	m_byTiles[nTileY][nTileX] = m_byCurTarget;
	m_byMask[nTileY][nTileX] = TRUE;

	return fMatch;
}


BOOL CSameGameDlg::ShiftBlocks()
{
	BOOL fShifted, fShiftedLeft = FALSE;
	int x, y, k;

	//shift down
	do
	{
		fShifted = FALSE;

		for(y=0 ; y<m_nTileHeight-1 ; y++)
		for(x=0 ; x<m_nTileWidth ; x++)
		{
			if(m_byTiles[y][x] != BLANK && m_byTiles[y+1][x] == BLANK)
			{
				m_byTiles[y+1][x] = m_byTiles[y][x];
				m_byTiles[y][x] = BLANK;
				fShifted = TRUE;
			}
		}
	} while (fShifted == TRUE) ;

	//shift across
	BOOL fSeenNonBlankRow = FALSE, fNonBlankFound;
	int nLastBlankRow = -1;
	
	for(x=m_nTileWidth-1 ; x>= 0 ; x--)
	{
		fNonBlankFound = FALSE;

		for(y=0 ; y<m_nTileHeight ; y++)
		{
			if(m_byTiles[y][x] != BLANK)
			{
				fNonBlankFound = TRUE;
				if(fSeenNonBlankRow == FALSE)
				{
					fSeenNonBlankRow = TRUE;
					nLastBlankRow = x+1;
				}
			}
		}

		if(fNonBlankFound == FALSE && fSeenNonBlankRow == TRUE)
		{
			for(k=x ; k<m_nTileWidth-1 ; k++)
			for(y=0 ; y<m_nTileHeight ; y++)
				m_byTiles[y][k] = m_byTiles[y][k+1];

			for(y=0 ; y<m_nTileHeight ; y++)
			{
				if(nLastBlankRow == m_nTileWidth)
					m_byTiles[y][m_nTileWidth-1] = BLANK;
				else
					m_byTiles[y][nLastBlankRow] = BLANK;
			}

			fShiftedLeft = TRUE;
		}
	}

	if(nLastBlankRow > m_nFurthestRight) m_nFurthestRight = nLastBlankRow;

	return fShiftedLeft;
}


void CSameGameDlg::ClearBlocks()
{
	int x, y, nNumCleared = 0;

	for(y=0 ; y<m_nTileHeight ; y++)
	for(x=0 ; x<m_nTileWidth ; x++)
	{
		if(m_byMask[y][x])
		{
			nNumCleared++;
			m_byTiles[y][x] = BLANK;
			m_byMask[y][x] = FALSE;
		}
	}

	nNumCleared -= 2;
	m_nScore += nNumCleared*nNumCleared; 

	if(ShiftBlocks())
		PlaySound(IDR_SHIFTLEFT);

	PlaySound(IDR_BREAK);

	CClientDC dc(this);
	CRect dstRect, srcRect;
	CDC MemDC;

	MemDC.CreateCompatibleDC(&dc);
	CBitmap *pOld = (CBitmap *)MemDC.SelectObject(&m_Image);

	for(y=m_nFurthestTop ; y<=m_nFurthestBottom ; y++)
	for(x=m_nFurthestLeft ; x<=m_nFurthestRight ; x++)
	{
		srcRect.top		= 0;
		srcRect.bottom	= m_nTileSize;

		dstRect.left	= x*m_nTileSize + X_MARGIN;
		dstRect.right	= dstRect.left+m_nTileSize;
		dstRect.top		= y*m_nTileSize + Y_MARGIN;
		dstRect.bottom	= dstRect.top+m_nTileSize;
		
		if(m_byTiles[y][x] != BLANK)
		{
			srcRect.left	= m_byTiles[y][x]*m_nTileSize;
			srcRect.right	= srcRect.left+m_nTileSize;

			dc.BitBlt(dstRect.left, dstRect.top, m_nTileSize, m_nTileSize, 
				&MemDC, srcRect.left, 0, SRCCOPY);
		}
		else
		{
			dc.BitBlt(dstRect.left, dstRect.top, m_nTileSize, m_nTileSize, 
				&MemDC, m_nTileSize*m_nTilesMax, 0, SRCCOPY);
		}
	}
	MemDC.SelectObject(pOld);

}

void CSameGameDlg::Update()
{
	InvalidateRect(CRect(X_MARGIN, Y_MARGIN, m_nTileWidth*m_nTileSize+X_MARGIN, 
		m_nTileHeight*m_nTileSize+Y_MARGIN));
}

void CSameGameDlg::Update(int nTileY, int nTileX)
{
	CClientDC dc(this);
	CRect dstRect, srcRect;
	srcRect.top		= 0;
	srcRect.bottom	= m_nTileSize;

	dstRect.left	= nTileX*m_nTileSize + X_MARGIN;
	dstRect.right	= dstRect.left+m_nTileSize;
	dstRect.top		= nTileY*m_nTileSize + Y_MARGIN;
	dstRect.bottom	= dstRect.top+m_nTileSize;

	CDC MemDC;

	MemDC.CreateCompatibleDC(&dc);
	CBitmap *pOld = (CBitmap *)MemDC.SelectObject(&m_Image);

	if(m_byTiles[nTileY][nTileX] != BLANK)
	{
		srcRect.left	= m_byTiles[nTileY][nTileX]*m_nTileSize;
		srcRect.right	= srcRect.left+m_nTileSize;

		dc.BitBlt(dstRect.left, dstRect.top, m_nTileSize, m_nTileSize, 
			&MemDC, srcRect.left, 0, SRCCOPY);
	}
	else
	{
		dc.BitBlt(dstRect.left, dstRect.top, m_nTileSize, m_nTileSize, 
			&MemDC, m_nTileSize*m_nTilesMax, 0, SRCCOPY);
	}
	MemDC.SelectObject(pOld);
}


BOOL CSameGameDlg::CheckForWin()
{
	int x, y;

	for(y=0 ; y<m_nTileHeight ; y++)
	for(x=0 ; x<m_nTileWidth ; x++)
		if(m_byTiles[y][x] != BLANK) return FALSE;

	return TRUE;
}

BOOL CSameGameDlg::CheckForStuck()
{
	int x, y;

	for(y=0 ; y<m_nTileHeight ; y++)
	for(x=0 ; x<m_nTileWidth ; x++)
	{
		if(m_byTiles[y][x] != BLANK)
		{
			if(FindMatchingBlocks(y, x)) return FALSE;
		}
	}
	return TRUE;
}

int CSameGameDlg::CountTiles()
{
	int x, y, nNum=0;
	
	for(y=0 ; y<m_nTileHeight ; y++)
	for(x=0 ; x<m_nTileWidth ; x++)
		if(m_byTiles[y][x] != BLANK) nNum++;

	return nNum;
}

void CSameGameDlg::SetTilesLeft()
{
	m_TileLeftPanel.SetValue(m_nTilesLeft);
}

void CSameGameDlg::SetScore()
{
	m_ScorePanel.SetValue(m_nScore);
}

void CSameGameDlg::SetUndoInfo()
{
	m_UndoInfo[++m_nCurUndoLevel].SetUndoInfo(m_byTiles, m_nScore, m_nTilesLeft);
	m_nUndoLevel = m_nCurUndoLevel;

	GetDlgItem(IDC_UNDO)->EnableWindow(TRUE);
	GetDlgItem(IDC_REDO)->EnableWindow(FALSE);
}



void CSameGameDlg::OnRedo() 
{
	int x, y;
	if(m_nCurUndoLevel >= m_nUndoLevel) return;

	m_nCurUndoLevel++;
	
	for(y=0 ; y<m_nTileHeight ; y++)
	for(x=0 ; x<m_nTileWidth ; x++)
	if(m_byTiles[y][x] != m_UndoInfo[m_nCurUndoLevel].m_byTiles[y][x])
	{
		m_byTiles[y][x] = m_UndoInfo[m_nCurUndoLevel].m_byTiles[y][x];
		Update(y, x);
	}

	m_nScore = m_UndoInfo[m_nCurUndoLevel].m_nScore;
	m_nTilesLeft = m_UndoInfo[m_nCurUndoLevel].m_nTilesLeft;

	SetTilesLeft();
	SetScore();

	GetDlgItem(IDC_UNDO)->EnableWindow((m_nCurUndoLevel>0)? TRUE:FALSE);
	GetDlgItem(IDC_REDO)->EnableWindow((m_nCurUndoLevel<m_nUndoLevel)? TRUE:FALSE);
}

void CSameGameDlg::OnUndo() 
{
	int x, y;
	if(m_nCurUndoLevel <= 0) return;

	m_nCurUndoLevel--;
	
	for(y=0 ; y<m_nTileHeight ; y++)
	for(x=0 ; x<m_nTileWidth ; x++)
	if(m_byTiles[y][x] != m_UndoInfo[m_nCurUndoLevel].m_byTiles[y][x])
	{
		m_byTiles[y][x] = m_UndoInfo[m_nCurUndoLevel].m_byTiles[y][x];
		Update(y, x);
	}
	
	m_nScore = m_UndoInfo[m_nCurUndoLevel].m_nScore;
	m_nTilesLeft = m_UndoInfo[m_nCurUndoLevel].m_nTilesLeft;

	SetTilesLeft();
	SetScore();

	GetDlgItem(IDC_UNDO)->EnableWindow((m_nCurUndoLevel>0)? TRUE:FALSE);
	GetDlgItem(IDC_REDO)->EnableWindow((m_nCurUndoLevel<m_nUndoLevel)? TRUE:FALSE);
}

void CSameGameDlg::OnNewgame() 
{
	NewGame();
	Update();
}

void CSameGameDlg::GameOver()
{
	int i, j;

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

void CSameGameDlg::OnMouseMove(UINT nFlags, CPoint point) 
{
	int nTileX, nTileY;
	
	nTileX = (point.x - X_MARGIN)/m_nTileSize;
	nTileY = (point.y - Y_MARGIN)/m_nTileSize;

	if((nTileX != m_nOldTileX || nTileY != m_nOldTileY) && nTileX >= 0 && nTileX < m_nTileWidth && nTileY >= 0 && nTileY < m_nTileHeight)
	{
		m_nOldTileX = nTileX;
		m_nOldTileY = nTileY;

		ShowMatchingBlock(TRUE);
		CheckBreakable();
	}
	
	CDialog::OnMouseMove(nFlags, point);
}

void CSameGameDlg::CheckBreakable()
{
	if(m_byTiles[m_nOldTileY][m_nOldTileX] == BLANK) return;

	int x, y;
	for(y=0 ; y<m_nTileHeight ; y++)
	for(x=0 ; x<m_nTileWidth ; x++)
		m_byMask[y][x] = FALSE;

	if(FindMatchingBlocks(m_nOldTileY, m_nOldTileX)) 
	{
		ShowMatchingBlock(FALSE);
		m_bBreakable = TRUE;
	}
	else m_bBreakable = FALSE;
}

void CSameGameDlg::OnLButtonDown(UINT nFlags, CPoint point) 
{
	int nTileX, nTileY;
	
	nTileX = (point.x - X_MARGIN)/m_nTileSize;
	nTileY = (point.y - Y_MARGIN)/m_nTileSize;

	if(nTileX == m_nOldTileX && nTileY == m_nOldTileY)
	{	
		if(m_byTiles[nTileY][nTileX] == BLANK || m_byMask[nTileY][nTileX] == FALSE || m_bBreakable == FALSE)
		{
			PlaySound(IDR_ERROR);
			return;
		}

		ClearBlocks();
		m_nTilesLeft = CountTiles();
		SetTilesLeft();
		SetScore();
		if(CheckForWin())
		{
			m_nScore *= 5;
			SetScore();
			GameOver();
		}
		else if(CheckForStuck())
		{
			GameOver();
		}
		SetUndoInfo();
		CheckBreakable();
	}
	CDialog::OnLButtonDown(nFlags, point);
}

void CSameGameDlg::ShowMatchingBlock(BOOL bRecover)
{
	CClientDC dc(this);
	CRect dstRect, srcRect;
	CDC MemDC;

	MemDC.CreateCompatibleDC(&dc);
	CBitmap *pOld = (CBitmap *)MemDC.SelectObject(&m_Image);
	int x, y, n;

	if(bRecover) n = 0;
	else n = 32;

	for(y=m_nFurthestTop ; y<=m_nFurthestBottom ; y++)
	for(x=m_nFurthestLeft ; x<=m_nFurthestRight ; x++)
	{
		srcRect.top		= 0;
		srcRect.bottom	= m_nTileSize;

		dstRect.left	= x*m_nTileSize + X_MARGIN;
		dstRect.right	= dstRect.left+m_nTileSize;
		dstRect.top		= y*m_nTileSize + Y_MARGIN;
		dstRect.bottom	= dstRect.top+m_nTileSize;
		
		if(m_byMask[y][x])
		{
			srcRect.left	= m_byTiles[y][x]*m_nTileSize;
			srcRect.right	= srcRect.left+m_nTileSize;

			dc.BitBlt(dstRect.left, dstRect.top, m_nTileSize, m_nTileSize, 
				&MemDC, srcRect.left, n, SRCCOPY);
		}
	}
	MemDC.SelectObject(pOld);
}

void CSameGameDlg::OnRanking() 
{
	CRankDlg RankDlg;
	
	for(int i=0 ; i<10 ; i++)
	{
		RankDlg.m_strName[i] = m_strRank[i];
		RankDlg.m_strScore[i].Format("%d", m_nRank[i]);
	}
	RankDlg.DoModal();
}


void CSameGameDlg::OnChangeImage() 
{
	GetMenu()->CheckMenuItem(m_nImage, MF_UNCHECKED);
	
	m_nImage = GetCurrentMessage()->wParam;

	m_Image.DeleteObject();
	m_Image.LoadBitmap(m_nImage);
	GetMenu()->CheckMenuItem(m_nImage, MF_CHECKED);
	AfxGetApp()->WriteProfileInt("Setting", "Image", m_nImage);
	Invalidate();
}

void CSameGameDlg::OnHelp() 
{
	CTipDlg dlgAbout;
	dlgAbout.DoModal();
}
