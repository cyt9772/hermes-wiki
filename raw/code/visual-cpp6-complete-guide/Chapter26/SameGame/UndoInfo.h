#pragma once

class CUndoInfo
{
public:
	CUndoInfo();
	void SetUndoInfo(BYTE **byTiles, int nScore, int nTilesLeft);
	BYTE **m_byTiles;
	int m_nScore, m_nTilesLeft, m_nWidth, m_nHeight;
	virtual ~CUndoInfo();
};
