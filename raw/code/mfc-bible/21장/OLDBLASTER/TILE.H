#ifndef __TILE_H
#define __TILE_H

#include "stdafx.h"
//#include<afxwin.h>
//#include<ddraw.h>
#include"Cmydd.h"
//typedef struct tagFrame
//{
//	struct tagFrame* next;
//	BYTE* pbits;
//}Frame;
const TileWidth=32;
const TileHeight=32;



class CTile
{
public:
	
	CTile(CMyDirDraw* pDirDraw,const char* filename);
	~CTile();
	BOOL Render(CPoint Map, CPoint i);
	void Init(void);
	BOOL SetPalette(void);

	BOOL LoadTile();
	BOOL PutTileEx(UINT m_TileSurface, int x, int y);
	BOOL PutTile(UINT m_TileSurface, int x, int y);

public:

	BOOL ScrollMap(int Direction);



	CMyDirDraw* pDD;
	//CDib* pDib;
	CDDDib* pDDDib;
	UINT m_TileSurfaceNum[100];
	
	UINT TileDibRowWidth;
	int TileDibWidth;
	int TileDibHeight;
	CPoint ptMap;
	CPoint ptSMap;
	CPoint ptStep;
	CPoint ptStepTable[4];
	CPoint* m_ptOffset;

	
	
	
	BOOL Result;
	
	
	//char* pBits;
	
//  CRect HitRegion;
};



#endif