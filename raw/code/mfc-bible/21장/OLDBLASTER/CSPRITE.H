#ifndef __CSPRITE_H
#define __CSPRITE_H

#include "stdafx.h"
#include <afxtempl.h>


//#include<afxwin.h>
//#include<ddraw.h>
#include"Cmydd.h"
//typedef struct tagFrame
//{
//	struct tagFrame* next;
//	BYTE* pbits;
//}Frame;
class CSprite
{
public:
	
	CSprite(CMyDirDraw* pDirDraw,const char* filename);
	~CSprite();
	BOOL Render(void);
	void Init(void);
	BOOL SetPalette(void);
	BOOL SetFrame(int frame);
	BOOL AddFrame(CDDDib* pDDDib);
	BOOL LoadSprite();
	BOOL RenderScale(void);
public:
	BOOL Alive;
	int Health;
	BOOL RenderAll();
	void ModifyPositionAll(int x,int y);
	BOOL IsHitAll(CSprite* pSprite);
	BOOL RenderExAll();
	void AddPosition(CPoint* pPt);
	BOOL RenderEx();
	BOOL IsHit(CSprite* pSprite);
	CMyDirDraw* pDD;
	//CDib* pDib;
	CDDDib* pDDDib;
	UINT m_SpriteSurfaceNum;
	
	UINT SpriteRowWidth;
	int SpriteWidth;
	int SpriteHeight;
	
	int X;
	int Y;
	float m_xScale;
	float m_yScale;
	
	
	BOOL Result;
	
	CPtrList m_FrameList;
	//char* pBits;
	int m_nCurFrame;
	int HitDX;
	int HitDY;
	CList <CPoint*,CPoint*&> m_ptList;
//  CRect HitRegion;
};



#endif