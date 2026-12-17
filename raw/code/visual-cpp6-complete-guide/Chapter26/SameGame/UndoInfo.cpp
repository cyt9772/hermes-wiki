// UndoInfo.cpp : implementation file
//

#include "stdafx.h"
#include "SameGame.h"
#include "SameGameDlg.h"
#include "UndoInfo.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

/////////////////////////////////////////////////////////////////////////////
// CUndoInfo

CUndoInfo::CUndoInfo()
{
	CSameGameDlg *dlg = (CSameGameDlg *)AfxGetMainWnd();
	m_nHeight = dlg->m_nTileHeight;
	m_nWidth = dlg->m_nTileWidth;
	m_byTiles = new BYTE* [m_nHeight];
	for(int i=0 ; i<m_nHeight ; i++)
		m_byTiles[i] = new BYTE [m_nWidth];
}

void CUndoInfo::SetUndoInfo(BYTE **byTiles, int nScore, int nTilesLeft)
{
	for(int j=0 ; j<m_nHeight ; j++)	
	for(int i=0 ; i<m_nWidth ; i++)
	{
		m_byTiles[j][i] = byTiles[j][i];
	}
	m_nScore = nScore;
	m_nTilesLeft = nTilesLeft;
}

CUndoInfo::~CUndoInfo()
{
	for(int i=0 ; i<m_nHeight ; i++)
		delete [] m_byTiles[i];
	delete m_byTiles;
}

