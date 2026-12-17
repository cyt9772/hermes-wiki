#include "stdafx.h"
#include "CSprite.h"
CSprite::CSprite(CMyDirDraw* pDirDraw,const char* filename)
{
	
	Init();
	pDD=pDirDraw;	
	pDDDib=new CDDDib(filename);
	SpriteWidth=(int)pDDDib->GetDibWidth();
	SpriteHeight=(int)pDDDib->GetDibHeight();
	SpriteRowWidth=pDDDib->RowWidth();

	Result=LoadSprite();
	if(!Result) return;
	AddFrame(pDDDib);
//	delete pDDDib;
	
}
CSprite::~CSprite()
{
	//delete pDD;
	delete pDDDib;
	while(!m_FrameList.IsEmpty())
	{	BYTE* pBits=
			(BYTE*)m_FrameList.RemoveHead();
		

			delete pBits;
			

	}
	m_FrameList.RemoveAll();
	while(!m_ptList.IsEmpty())
	{	CPoint* pPt=
			(CPoint*)m_ptList.RemoveHead();
		

			delete pPt;
			

	}
	m_ptList.RemoveAll();
}
void CSprite::Init(void)
{
	pDD=NULL;
	pDDDib=NULL;
	m_SpriteSurfaceNum=0;
	SpriteRowWidth=0;
	SpriteWidth=0;
	SpriteHeight=0;
	X=0;
	Y=0;
	m_xScale=1.0f;
	m_yScale=1.0f;

	Result=FALSE;
	//pBits=NULL;
	m_nCurFrame=0;
	HitDX=0;
	HitDY=0;
	Health=0;
	Alive=TRUE;
	
}


BOOL CSprite::SetPalette(void)
{
	BOOL result;
	result=pDD->MySetPalette(pDDDib);
	return result;
}

BOOL CSprite::LoadSprite()
{
//	SpriteWidth=pDDDib->GetDibWidth();
//	SpriteHeight=pDDDib->GetDibHeight();
	m_SpriteSurfaceNum=pDD->CreateOffScreenSurface(
		SpriteWidth,SpriteHeight);
	
	if (m_SpriteSurfaceNum == 0){
		AfxMessageBox("스프라이트 표면 생성 실패");
        return FALSE;
	}
	CRect srcRect(0,0,SpriteWidth,SpriteHeight);
	CPoint dstPoint(0,0);
	
	Result=pDD->MyCopyDibToSurface(m_SpriteSurfaceNum,&dstPoint,pDDDib,&srcRect);
	if(!Result) {
		AfxMessageBox("스프라이트 비트맵 복사 실패");
		return FALSE;
	}

	
	COLORREF m_clrTransparent;
	m_clrTransparent=pDD->m_ColorKey[m_SpriteSurfaceNum];
	
	Result=pDD->SetTransparentColors(m_SpriteSurfaceNum,
		m_clrTransparent,m_clrTransparent);
	if(!Result) {
		AfxMessageBox("스프라이트 투명키 지정 실패");
		return FALSE;
	}

	return TRUE;

}

BOOL CSprite::AddFrame(CDDDib * pDib)
{
	if(m_SpriteSurfaceNum == NULL)
		return FALSE;
	char* pBits = new char[SpriteRowWidth*SpriteHeight];
	for(int i=0;i<SpriteHeight;i++)
		memcpy(&pBits[i*SpriteRowWidth],
		(char*)&(pDib->GetDibBitsPtr()[SpriteRowWidth*(SpriteHeight-i-1)])
		,SpriteWidth);
	m_FrameList.AddTail(pBits);
	return TRUE;

}

BOOL CSprite::SetFrame(int frame)
{
	DDSURFACEDESC dddesc;
	int i=frame;
	char* pBits;
	if(frame == m_nCurFrame)
		return TRUE;


	POSITION pos = m_FrameList.GetHeadPosition();
	pBits=(char*)m_FrameList.GetAt(pos);
	while(pos != NULL && frame--)
		pBits=(char*)m_FrameList.GetNext(pos);
	if(pos == NULL){
//		AfxMessageBox("error");
		return FALSE;
	}
	pBits=(char*)m_FrameList.GetAt(pos);
	m_nCurFrame = i;
	memset(&dddesc,0,sizeof(dddesc));
	dddesc.dwSize=sizeof(dddesc);
	pDD->m_surfacePointers[m_SpriteSurfaceNum]->Lock(
		NULL,&dddesc,DDLOCK_WAIT|DDLOCK_SURFACEMEMORYPTR,NULL);
	char* p=(char*)dddesc.lpSurface;
	for(int j=0;j<SpriteHeight;j++)
		memcpy(&p[j*dddesc.lPitch],
		&pBits[SpriteRowWidth*j],SpriteWidth);
	pDD->m_surfacePointers[m_SpriteSurfaceNum]->Unlock(dddesc.lpSurface);
	return TRUE;

		
}

BOOL CSprite::IsHit(CSprite * pSprite)
{
	CRect rectMe(X+HitDX,Y+HitDY,
		X+SpriteWidth-HitDX,Y+SpriteHeight-HitDY);
	CRect rectSprite(
		pSprite->X+pSprite->HitDX,
		pSprite->Y+pSprite->HitDY,
		pSprite->X+pSprite->SpriteWidth-pSprite->HitDX,
		pSprite->Y+pSprite->SpriteHeight-pSprite->HitDY);
	CRect rectIntersect;
	return rectIntersect.IntersectRect(&rectMe,&rectSprite);

}

BOOL CSprite::Render(void)
{
	CPoint renderPoint(X,Y);
	CRect renderRect(0,0,SpriteWidth,SpriteHeight);
	
	
	pDD->BlitImage(&renderPoint,m_SpriteSurfaceNum,&renderRect);
//	if(!result){
	//	AfxMessageBox("비트 블리팅 실패");
//		return FALSE;
//	}
	return TRUE;
}



BOOL CSprite::RenderScale(void)
{
	CRect destRect(X,Y,
		X+(long)((float)SpriteWidth*m_xScale),
		Y+(long)((float)SpriteHeight*m_yScale));
	CRect srcRect(0,0,SpriteWidth,SpriteHeight);
	
	
	
	pDD->m_pBackBuffer->Blt(&destRect,
            pDD->m_surfacePointers[m_SpriteSurfaceNum], 
			&srcRect, DDBLT_WAIT | DDBLT_KEYSRC,NULL);

	return TRUE;
}









BOOL CSprite::RenderEx()
{
	
	CRect renderRect(0,0,SpriteWidth,SpriteHeight);
	//CRect oldRect=renderRect;
	int EX=X+SpriteWidth;
	int EY=Y+SpriteHeight;
	int SX=X;
	int SY=Y;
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
	pDD->BlitImage(&renderPoint,m_SpriteSurfaceNum,&renderRect);
//	if(!result){
	//	AfxMessageBox("비트 블리팅 실패");
//		return FALSE;
//	}
	return TRUE;

}

void CSprite::AddPosition(CPoint * pPt)
{
//	if(pPt->x>-20 && pPt->x<700 && pPt->y>-20 && pPt->y<500)
		m_ptList.AddTail(pPt);

}

BOOL CSprite::RenderExAll()
{
	POSITION pos;
	for(pos=m_ptList.GetHeadPosition();pos!=NULL;)
	{
		CPoint* pPt=
				(CPoint*)m_ptList.GetNext(pos);
		CRect renderRect(0,0,SpriteWidth,SpriteHeight);
	
		int EX=pPt->x+SpriteWidth;
		int EY=pPt->y+SpriteHeight;
		int SX=pPt->x;
		int SY=pPt->y;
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
		pDD->BlitImage(&renderPoint,m_SpriteSurfaceNum,&renderRect);
//		if(!result){
		//	AfxMessageBox("비트 블리팅 실패");
//			return FALSE;
//		}
		
	}
	return TRUE;

}

BOOL CSprite::IsHitAll(CSprite * pSprite)
{
	POSITION pos,temp;
	BOOL result;
	result=FALSE;
	for(pos=m_ptList.GetHeadPosition();pos!=NULL;)
	{
		temp=pos;
		CPoint* pPt=
				(CPoint*)m_ptList.GetNext(pos);
		CRect rectMe(pPt->x+HitDX,pPt->y+HitDY,
			pPt->x+SpriteWidth-HitDX,pPt->y+SpriteHeight-HitDY);
		CRect rectSprite(
			pSprite->X+pSprite->HitDX,
			pSprite->Y+pSprite->HitDY,
			pSprite->X+pSprite->SpriteWidth-pSprite->HitDX,
			pSprite->Y+pSprite->SpriteHeight-pSprite->HitDY);
		CRect rectIntersect;
		if(rectIntersect.IntersectRect(&rectMe,&rectSprite))
		{
			m_ptList.RemoveAt(temp);
			result=TRUE;
		}
	}
	return result;


}

void CSprite::ModifyPositionAll(int x, int y)
{
	POSITION pos,temp;

	for(pos=m_ptList.GetHeadPosition();pos!=NULL;)
	{
		temp=pos;
		CPoint* pPt=
				(CPoint*)m_ptList.GetNext(pos);
		pPt->x+=x;
		pPt->y+=y;
		if(pPt->x<-1000 || pPt->x>1500 || pPt->y<-800 || pPt->y>1220)
			m_ptList.RemoveAt(temp);
		else
			m_ptList.SetAt(temp,pPt);
		
	}



}

BOOL CSprite::RenderAll()
{
	POSITION pos;
	for(pos=m_ptList.GetHeadPosition();pos!=NULL;)
	{
		CPoint* pPt=
				(CPoint*)m_ptList.GetNext(pos);

		CRect renderRect(0,0,SpriteWidth,SpriteHeight);

		pDD->BlitImage(pPt,m_SpriteSurfaceNum,&renderRect);
//		if(!result){
		//	AfxMessageBox("비트 블리팅 실패");
//			return FALSE;
//		}
	}
	return TRUE;

}
