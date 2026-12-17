#include "stdafx.h"
#include "Tile.h"
const MapWidth=60;
const MapHeight=30;
UINT Tile[30][60]=
{
	{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
	{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
	{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
	{0,0,0,20,21,22,23,24,25,26,27,28,0,0,20,21,22,0,0,0,0,0,0,20,21,22,23,24,25,26,27,28,0,0,20,21,22,0,0,0,0,0,0,20,21,22,23,24,25,26,27,28,0,0,20,21,22,0,0,0},
	{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
	{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
	{0,0,0,20,21,22,23,24,25,26,27,28,0,0,20,21,22,0,0,0,0,0,0,20,21,22,23,24,25,26,27,28,0,0,20,21,22,0,0,0,0,0,0,20,21,22,23,24,25,26,27,28,0,0,20,21,22,0,0,0},
	{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
	{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
	{0,0,0,20,21,22,23,24,25,26,27,28,0,0,20,21,22,0,0,0,0,0,0,20,21,22,23,24,25,26,27,28,0,0,20,21,22,0,0,0,0,0,0,20,21,22,23,24,25,26,27,28,0,0,20,21,22,0,0,0},
	{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
	{0,0,0,0,0,0,0,23,24,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,23,24,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,23,24,0,0,0,0,0,0,0,0,0,0,0},
	{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
	{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
	{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0},
	{0,0,30,31,32,33,34,35,36,0,0,0,0,0,0,0,0,0,0,0,0,0,30,31,32,33,34,35,36,0,0,0,0,0,0,0,0,0,0,0,0,0,30,31,32,33,34,35,36,0,0,0,0,0,0,0,0,0,0,0},
	{40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40},
	{43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41},
	{40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40},
	{43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41},
	{40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40},
	{43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41},
	{40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40},
	{43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41},
	{40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40},
	{43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41},
	{40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40},
	{43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41},
	{40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40,40,41,42,43,44,42,41,42,43,41,40,42,43,44,40,40,42,40,42,40},
	{43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41,43,43,42,40,44,42,43,41,44,42,41,40,40,40,42,43,40,44,43,41},

	

	
};
CTile::CTile(CMyDirDraw* pDirDraw,const char* filename)
{
	
	Init();
	pDD=pDirDraw;	
	pDDDib=new CDDDib(filename);
	TileDibWidth=pDDDib->GetDibWidth();
	TileDibHeight=pDDDib->GetDibHeight();
	TileDibRowWidth=pDDDib->RowWidth();

	Result=LoadTile();
	if(!Result) return;
//	AddFrame(pDDDib);
//	delete pDDDib;
	
}
CTile::~CTile()
{
	//delete pDD;
	if(pDDDib!=NULL)
		delete pDDDib;
	if(m_ptOffset!=NULL)
		delete m_ptOffset;
	
}
void CTile::Init(void)
{
	pDD=NULL;
	pDDDib=NULL;
	for(int i=0;i<100;i++)
	{
		m_TileSurfaceNum[i]=0;
	}
	TileDibRowWidth=0;
	TileDibWidth=0;
	TileDibHeight=0;
	
	Result=FALSE;
	//pBits=NULL;
	ptMap.x=20;
	ptMap.y=7;
	ptSMap.x=-32;
	ptSMap.y=-32;
	ptStep=CPoint(0,0);
	ptStepTable[0]=CPoint(8,0);
	ptStepTable[1]=CPoint(0,-8);
	ptStepTable[2]=CPoint(-8,0);
	ptStepTable[3]=CPoint(0,8);
	m_ptOffset=new CPoint(0,0);


	
}

BOOL CTile::LoadTile()
{
//	TileWidth=pDDDib->GetDibWidth();
//	TileHeight=pDDDib->GetDibHeight();
	int index=0;
	for(int j=0;j<10;j++)
	{
		for(int i=0;i<10;i++)
		{
			m_TileSurfaceNum[index]=
				pDD->CreateOffScreenSurface(TileWidth,TileHeight);
	
			if (m_TileSurfaceNum[index] == 0){
				AfxMessageBox("타일 표면 생성 실패");
				return FALSE;
			}
	
			CRect srcRect(2*(i+1)+TileWidth*i,2*(j+1)+TileHeight*j,
				34+2*i+TileWidth*i,34+2*j+TileHeight*j);
			
			CPoint dstPoint(0,0);
	
			Result=pDD->MyCopyDibToSurface(m_TileSurfaceNum[index],
				&dstPoint,pDDDib,&srcRect);
			if(!Result) {
				AfxMessageBox("타일 비트맵 복사 실패");
				return FALSE;
			}
			index++;
		}
	}

	

	return TRUE;

}

BOOL CTile::Render(CPoint Map, CPoint i)
{
	int TileIndex;
	CPoint FromMap,ToMap(Map.x+22,Map.y+17);
	int OldIx=i.x;

	

	for(FromMap.y=Map.y;FromMap.y<ToMap.y;FromMap.y++)
	{
		for(FromMap.x=Map.x;FromMap.x<ToMap.x;FromMap.x++)
		{
			TileIndex=Tile[FromMap.y][FromMap.x];


			if(i.x>=0 && i.x<=639-TileWidth 
				&& i.y>=0 && i.y<=479-TileHeight) 
			{
				PutTile(
				m_TileSurfaceNum[TileIndex],
				i.x,i.y);
//			if (!resultOK)
//				return FALSE;
			}
			else
			{
				PutTileEx(
					m_TileSurfaceNum[TileIndex],
					i.x,i.y);

//				if (!resultOK)
//					return FALSE;
			}
			i.x+=32;

		}
		i.x=OldIx;
		i.y+=32;
	}	
	


	return TRUE;
}

BOOL CTile::SetPalette(void)
{
	BOOL result;
	result=pDD->MySetPalette(pDDDib);
	return result;
}






BOOL CTile::PutTile(UINT m_TileSurface, int x, int y)
{
	CPoint renderPoint(x,y);
	CRect renderRect(0,0,TileWidth,TileHeight);



	pDD->BlitImage
			(&renderPoint,m_TileSurface,&renderRect);
	
		
//	if(!result){
//		AfxMessageBox("비트 블리팅 실패");
//		return FALSE;
//	}
	return TRUE;
}

BOOL CTile::PutTileEx(UINT m_TileSurface, int x, int y)
{
	
	CRect renderRect(0,0,TileWidth,TileHeight);
	//CRect oldRect=renderRect;
	int EX=x+TileWidth;
	int EY=y+TileHeight;
	int SX=x;
	int SY=y;
	if(SX>639 || SY>479) return TRUE;
	if(EX<=0 || EY<=0) return TRUE;
	if(SX<0)
	{
		renderRect.left -= SX;
		SX=0;
	}
	if(EX>639)
		renderRect.right -= (EX-639);
	if(SY<0)
	{
		renderRect.top -= SY;
		SY=0;
	}
	if(EY>479)
		renderRect.bottom -= (EY-479);

	CPoint renderPoint(SX,SY);
	pDD->BlitImage(
		&renderPoint,m_TileSurface,&renderRect);
//	BOOL result=pDD->BlitImage(&renderPoint,m_SpriteSurfaceNum,&renderRect);
//	if(!result){
//		AfxMessageBox("비트 블리팅ex 실패");
//		return FALSE;
//	}

  
	return TRUE;


}

BOOL CTile::ScrollMap(int Direction)
{

	switch(Direction)
	{
//		case 0:
//			ptStep=CPoint(0,0);
//			break;
		case 1:						//서쪽
			ptStep=CPoint(8,0);
			break;
		case 2:						//남쪽
			ptStep=CPoint(0,-8);
			break;
		case 4:						//동쪽
			ptStep=CPoint(-8,0);
			break;
		case 8:						//북쪽
			ptStep=CPoint(0,8);
			break;
		case 9:						//북서쪽
			ptStep=CPoint(8,8);
			break;
		case 3:						//남서쪽
			ptStep=CPoint(8,-8);
			break;
		case 6:						//남동쪽
			ptStep=CPoint(-8,-8);
			break;
		case 12:					//북동쪽
			ptStep=CPoint(-8,8);
			break;
		default:
			ptStep=CPoint(0,0);
			break;
	}



	
//	ptStep=ptStepTable[Direction];
	ptSMap += ptStep;
	if(ptSMap.x>-1)
	{
		if(ptSMap.x>2) ptStep.x=0;
		ptSMap.x=-32;ptMap.x--;
		if(ptMap.x<0){
			
			ptMap.x=0;
			ptSMap.x=0;
			
			
		}
	}
	if(ptSMap.y>-1)
	{
		if(ptSMap.y>2) ptStep.y=0;
		ptSMap.y=-32;ptMap.y--;
		if(ptMap.y<0)
		{

			ptMap.y=0;
			ptSMap.y=0;
			
			
		}
	}
	if(ptSMap.x<-63)
	{
		if(ptSMap.x<-65) ptStep.x=0;
		ptSMap.x=-32;ptMap.x++;
		if(ptMap.x>MapWidth-22)
		{
			ptMap.x=MapWidth-22;
			ptSMap.x=-64;
			
			
		}
	}
	if(ptSMap.y<-63) 
	{
		if(ptSMap.y<-65)  ptStep.y=0;
		ptSMap.y=-32;ptMap.y++;
		if(ptMap.y>MapHeight-17)
		{
			ptMap.y=MapHeight-17;
			ptSMap.y=-64;
			
			
		}
	}
	

	m_ptOffset->x=ptStep.x;
	m_ptOffset->y=ptStep.y;

	Render(ptMap,ptSMap);
//	if(!result) return FALSE;

	return TRUE;

}
