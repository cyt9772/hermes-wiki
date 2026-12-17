// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "OldBlaster.h"

#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

const West=1;
const South=2;
const East=4;
const North=8;
const Still=0;

/////////////////////////////////////////////////////////////////////////////
// CMainFrame

IMPLEMENT_DYNAMIC(CMainFrame, CFrameWnd)

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
	//{{AFX_MSG_MAP(CMainFrame)
	ON_WM_DESTROY()
	ON_WM_KEYDOWN()
	ON_WM_KEYUP()
	ON_WM_TIMER()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMainFrame construction/destruction

CMainFrame::CMainFrame()
{
	pDirDraw=NULL;

	pDirSound=NULL;

	pDib=NULL;

	m_pTile=NULL;
	
    FSprite=NULL;
	ESprite=NULL;
	pHuman=NULL;
	
	pML=NULL;
	pMR=NULL;
	
	pEMR=NULL;
	pEMRU=NULL;
	pEMRD=NULL;
	
	pEML=NULL;
	pEMLU=NULL;
	pEMLD=NULL;
	
	pEMU=NULL;
	pEMD=NULL;

	dissolveBufferNum=NULL;
	boomSndNum=NULL;
	fireSndNum=NULL;
	fire2SndNum=NULL;
	hurtSndNum=NULL;
	humanSndNum=NULL;
	lafSndNum=NULL;
	strikeSndNum=NULL;
	rainBufferNum=NULL;
	backBufferNum=NULL;
	
	Digit=NULL;
	
	BOOL m_bFaceL=TRUE;
	BOOL m_bEFaceR=TRUE;
	
	ddok=FALSE;

	m_active=FALSE;
	exit=FALSE;

	YourPoint=50;
	Time = 60;
	Interval = 10;

	Direction=Still;

	DownKey=FALSE;
	UpKey=FALSE;
	RightKey=FALSE;
	LeftKey=FALSE;
	m_bFire=FALSE;
}

CMainFrame::~CMainFrame()
{
	if(pDirDraw!=NULL)
		delete pDirDraw;

	if(pDirSound!=NULL)
		delete pDirSound;

	if(pDib!=NULL)
		delete pDib;
	
	if(m_pTile!=NULL)
		delete m_pTile;

	if(FSprite!=NULL)
		delete FSprite;
	if(ESprite!=NULL)
		delete ESprite;
	if(pHuman!=NULL)
		delete pHuman;
	
	if(pML!=NULL)
		delete pML;
	if(pMR!=NULL)
		delete pMR;
	
	if(pEMR!=NULL)
		delete pEMR;
	if(pEMRU!=NULL)
		delete pEMRU;
	if(pEMRD!=NULL)
		delete pEMRD;
	
	if(pEML!=NULL)
		delete pEML;
	if(pEMLU!=NULL)
		delete pEMLU;
	if(pEMLD!=NULL)
		delete pEMLD;

	if(pEMU!=NULL)
		delete pEMU;
	if(pEMD!=NULL)
		delete pEMD;
}

BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs)
{

	return CFrameWnd::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CMainFrame diagnostics

#ifdef _DEBUG
void CMainFrame::AssertValid() const
{
	CFrameWnd::AssertValid();
}

void CMainFrame::Dump(CDumpContext& dc) const
{
	CFrameWnd::Dump(dc);
}

#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMainFrame message handlers

void CMainFrame::OnDestroy() 
{
	CFrameWnd::OnDestroy();
	
	
}

void CMainFrame::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	if(!m_active) return;
	switch(nChar){
	case VK_ESCAPE:
		pDirDraw->FlipToGDISurface();
		m_active=FALSE;

        if(AfxMessageBox("끝낼까요?",MB_YESNO) != IDYES){
			m_active=TRUE;
			return;
		}
		pDirDraw->FadeOut(50);
		pDirDraw->FadeIn(10);
		KillTimer(1);
		return;

	 case VK_LEFT: 
		LeftKey=TRUE;
		Direction=West;
		 m_bFaceL=TRUE;
		 break;
     
	 case VK_RIGHT: 
		 RightKey=TRUE;
		 Direction=East;
		 m_bFaceL=FALSE;
		 break;
     
	 case VK_UP:
		 UpKey=TRUE;
		 Direction=North;
		 break;

     case VK_DOWN: 
		 DownKey=TRUE;
		 Direction=South;
		 break;

	 case VK_SPACE:
		 m_bFire=TRUE;
		 break;
	}
	CFrameWnd::OnKeyDown(nChar, nRepCnt, nFlags);
}

void CMainFrame::OnKeyUp(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	if(!m_active) return;
	switch(nChar){
	 case VK_LEFT: 
		LeftKey=FALSE;		 
		 break;
     
	 case VK_RIGHT: 
		RightKey=FALSE;
		 break;
     
	 case VK_UP:
		 UpKey=FALSE;
		 break;

     case VK_DOWN: 
		 DownKey=FALSE;
		 break;

	 case VK_SPACE:
		 m_bFire=FALSE;
		 break;
	}
	CFrameWnd::OnKeyUp(nChar, nRepCnt, nFlags);
}

void CMainFrame::OnTimer(UINT nIDEvent) 
{
	//적 스프라이트의 위치 설정 루틴
	static BOOL bPlusX=TRUE;
	static BOOL bPlusY=TRUE;
	if(!m_active){
		return;
	}

	UINT rx=rand()%8;
	UINT ry=rand()%8;
	if(bPlusX)
	{
		ESprite->X+=rx;
		if((ESprite->X+ESprite->SpriteWidth)>700)
			bPlusX=!bPlusX;
	}
	else
	{
		ESprite->X-=rx;
		if(ESprite->X<-50)
			bPlusX=!bPlusX;
	}
	
	if(bPlusY)
	{
		ESprite->Y+=ry;
		if((ESprite->Y+ESprite->SpriteHeight)>500)
			bPlusY=!bPlusY;
	}
	else
	{
		ESprite->Y-=ry;
		if(ESprite->Y<-50)
			bPlusY=!bPlusY;
	}
	
	//각종 미사일의 위치 조정 루틴
	pML->ModifyPositionAll(-20,0);
	pMR->ModifyPositionAll(20,0);

	pEMR->ModifyPositionAll(20,0);
	pEMRU->ModifyPositionAll(10,-10);
	pEMRD->ModifyPositionAll(10,10);

	pEML->ModifyPositionAll(-20,0);
	pEMLU->ModifyPositionAll(-10,-10);
	pEMLD->ModifyPositionAll(-10,10);

	pEMU->ModifyPositionAll(0,-20);
	pEMD->ModifyPositionAll(0,20);

	RenderNextFrame();	
	CFrameWnd::OnTimer(nIDEvent);
}

BOOL CMainFrame::RenderNextFrame()
{
	static int frame=0;
	static int frame1=0;
	static int frame2=0;
	static int spindir=1;
	static int spindir1=1;
	static int spindir2=1;
	static int mflag=0;
	static int minter=0;
	
	static int Inter=0;
	static int Right=5;
	static int ELeft=3;
	static int Offset=-100;


	static int HumanIndex;
	static int Step[8]={10,10,9,7,7,9,10,10};
	static int StepIndex=0;
	static int HRight=0;
	static int LeftEnd=256;
	static int RightEnd=636;
	static BOOL HFaceLeft=TRUE;
	static int EnemyTime=0;
	static BOOL sound=TRUE;
	//후면 표면 클리어
	pDirDraw->ClearSurface(BACKBUFFERNUM);
	
	//배경화면 스크롤을 위한 루틴
	Direction=0;

	if(LeftKey)
	{
		 if(FSprite->X>10)
		 {
			FSprite->X-=8; 
			if(ESprite->Alive) ESprite->X+=8;
			ModifyMPosition(8,0);
		 }	
		 Direction+=West;
	}
	
	if(RightKey)
	{
		 if(FSprite->X<500)
		 {
			FSprite->X+=8; 
			if(ESprite->Alive) ESprite->X-=8;
			ModifyMPosition(-8,0);
		 }
		 Direction+=East;
	}

	if(UpKey)
	{
		if(FSprite->Y>20)
		 {
			FSprite->Y-=8;
			if(ESprite->Alive) ESprite->Y+=8;
			ModifyMPosition(0,8);
			
		 }
		Direction+=North;
	}

	if(DownKey)
	{
		if(FSprite->Y<400)
		 {
			FSprite->Y+=8; 
			if(ESprite->Alive) ESprite->Y-=8;
			ModifyMPosition(0,-8);
			
		    
		 }
		Direction+=South;
	}

	//주 스프라이트의 미사일이 발사되었는가?
	if(m_bFire)
	{
		pDirSound->PlaySound(fireSndNum); 
		 if(m_bFaceL)
		 {
			CPoint* pPt=new CPoint(FSprite->X-20,FSprite->Y+15);
			pML->AddPosition(pPt);
		 }
		 else
		 {
			CPoint* pPt=new CPoint(FSprite->X+120,FSprite->Y+15);
			pMR->AddPosition(pPt);
		 }
	}

	//위에서 계산된 Direction변수를 이용한 배경화면 스크롤
	m_pTile->ScrollMap(Direction);
	
	//인간 스프라이트의 위치 설정 및 렌더링
	pHuman->X+=m_pTile->m_ptOffset->x;
	pHuman->Y+=m_pTile->m_ptOffset->y;
	LeftEnd+=m_pTile->m_ptOffset->x;
	RightEnd+=m_pTile->m_ptOffset->x;
	

	pHuman->RenderEx();


	HumanIndex++;
	if(HumanIndex>1)
	{
		frame2++;
		StepIndex++;
		if(frame2>3) frame2=0;
		if(StepIndex>7) StepIndex=0;
		pHuman->SetFrame(frame2+HRight);
		if(HFaceLeft)
		{
			pHuman->X-=Step[StepIndex];
		}
		else
		{
			pHuman->X+=Step[StepIndex];
		}

		if((pHuman->X)<LeftEnd)
		{
			HFaceLeft=FALSE;
			HRight=4;
		}
		if((pHuman->X)>RightEnd)
		{
			HFaceLeft=TRUE;
			HRight=0;
		}
			
		HumanIndex=0;
	}


	//주 스프라이트 렌더링 
	FSprite->RenderEx();
	if (m_bFaceL)
		Right=0;
	else 
		Right=5;
	if(frame == 10) frame=0+Right;
	frame+=spindir;
	if(frame>3||frame<=0) spindir=-spindir;
	FSprite->SetFrame(frame+Right);

	
	if((FSprite->X+FSprite->SpriteWidth)/2<
		(ESprite->X+ESprite->SpriteWidth)/2)
		m_bEFaceR=FALSE;
	else
		m_bEFaceR=TRUE;

	//적 스프라이트 렌더링
	if(ESprite->Alive) 
	{
		ESprite->RenderEx();
		if (m_bEFaceR)
			ELeft=0;
		else 
			ELeft=3;
		if(frame1 == 6) frame1=0+ELeft;
		frame1+=spindir1;
		if(frame1>1||frame1<=0) spindir1=-spindir1;
		ESprite->SetFrame(frame1+ELeft);
	}

	//각종 미사일의 렌더링
	pML->RenderAll();
	pMR->RenderAll();
	
	pEMR->RenderAll();
	pEMRU->RenderAll();
	pEMRD->RenderAll();
	
	pEML->RenderAll();
	pEMLU->RenderAll();
	pEMLD->RenderAll();
	
	pEMU->RenderAll();
	pEMD->RenderAll();

	minter++;
	if(minter>3)
	{
		minter=0;
		if(mflag==0)
			mflag=1;
		else if(mflag==1)
			mflag=0;
	}

	pEMR->SetFrame(mflag);
	pEMRU->SetFrame(mflag);
	pEMRD->SetFrame(mflag);

	pEML->SetFrame(mflag);
	pEMLU->SetFrame(mflag);
	pEMLD->SetFrame(mflag);
	
	pEMU->SetFrame(mflag);
	pEMD->SetFrame(mflag);
	
	//주 스프라이트와 적 스프라이트가 충돌했는가?
	if(ESprite->Alive) 
	{
		if(IsHit(FSprite,CPoint(FSprite->X,FSprite->Y),
			ESprite,CPoint(ESprite->X,ESprite->Y)))
		{
			pDirSound->PlaySound(hurtSndNum); 
			FSprite->SetFrame(10);
			ESprite->SetFrame(3);
			FSprite->X+=50;
			if(FSprite->X>630) FSprite->X-=50;
			FSprite->Y+=10;
			if(FSprite->Y>470) FSprite->Y-=10;
			YourPoint--;
		}
	}

	//주 스프라이트와 인간 스프라이트가 충돌했는가?
	if(IsHit(FSprite,CPoint(FSprite->X,FSprite->Y),
		pHuman,CPoint(pHuman->X,pHuman->Y)))
	{
		pDirSound->PlaySound(hurtSndNum); 
		FSprite->SetFrame(10);
		
		FSprite->X+=50;
		if(FSprite->X>630) FSprite->X-=50;
		FSprite->Y+=10;
		if(FSprite->Y>470) FSprite->Y-=10;
		
		YourPoint--;
	}

	//주 스프라이트의 미사일이 적 스프라이트에 맞았는가?
	if(ESprite->Alive) 
	{
		if(pML->IsHitAll(ESprite))
		{	
			pDirSound->PlaySound(strikeSndNum); 
			ESprite->SetFrame(6);
			ESprite->Health--;
			YourPoint+=1;
		}

	
		if(pMR->IsHitAll(ESprite))
		{
			pDirSound->PlaySound(strikeSndNum); 
			ESprite->SetFrame(6);
			ESprite->Health--;
			YourPoint+=1;
		}
	}


	//적 스프라이트 폭발시의 루틴 
	if(!ESprite->Alive)
	{
		EnemyTime++;
		
		if(EnemyTime<=6)
		{
			ESprite->SetFrame(5+EnemyTime);
			ESprite->RenderEx();
		}


		if(EnemyTime>30)
		{
			ESprite->Alive=TRUE;
			
			int rx=rand()%800;
			int ry=rand()%800;
			ESprite->X=rx;
			ESprite->Y=ry;
			
			EnemyTime=0;
			pDirSound->PlaySound(boomSndNum); 
			sound=TRUE;
		}
	}

	//주 스프라이트가 폭발했는가?
	if(ESprite->Health<0)
	{
		ESprite->Alive=FALSE;
	
		pDirSound->PlaySound(lafSndNum); 
		ESprite->Health=20;
	}

	//주 스프라이트의 미사일이 인간 스프라이트에 맞았는가?
	if(pML->IsHitAll(pHuman))
	{
		pDirSound->PlaySound(humanSndNum); 
		pHuman->X-=30;
	}

	
	if(pMR->IsHitAll(pHuman))
	{
		pDirSound->PlaySound(humanSndNum); 
		pHuman->X+=30;
	}

	//적 스프라이트의 미사일이 주 스프라이트에 맞았는가?
	if(pEMR->IsHitAll(FSprite))
	{
		pDirSound->PlaySound(hurtSndNum); 
		FSprite->SetFrame(10);
		YourPoint-=1;
	}
	
	if(pEMRU->IsHitAll(FSprite))
	{
		pDirSound->PlaySound(hurtSndNum); 
		FSprite->SetFrame(10);
		YourPoint-=1;
	}
	
	if(pEMRD->IsHitAll(FSprite))
	{
		pDirSound->PlaySound(hurtSndNum); 
		FSprite->SetFrame(10);
		YourPoint-=1;
	}

	if(pEML->IsHitAll(FSprite))
	{
		pDirSound->PlaySound(hurtSndNum); 
		FSprite->SetFrame(10);
		YourPoint-=1;
	}
	
	if(pEMLU->IsHitAll(FSprite))
	{
		pDirSound->PlaySound(hurtSndNum); 
		FSprite->SetFrame(10);
		YourPoint-=1;
	}
	
	if(pEMLD->IsHitAll(FSprite))
	{
		pDirSound->PlaySound(hurtSndNum); 
		FSprite->SetFrame(10);
		YourPoint-=1;
	}


	if(pEMU->IsHitAll(FSprite))
	{
		pDirSound->PlaySound(hurtSndNum); 
		FSprite->SetFrame(10);
		YourPoint-=1;
	}
	
	if(pEMD->IsHitAll(FSprite))
	{
		pDirSound->PlaySound(hurtSndNum); 
		FSprite->SetFrame(10);
		YourPoint-=1;
	}



	//적 스프라이트의 미사일 발사 루틴
	if(ESprite->Alive) 
	{
		Inter++;
		if(Inter>20)
		{
			Offset+=15;
			pDirSound->PlaySound(fire2SndNum); 
		
			CPoint* pPt1=new CPoint(ESprite->X+50,ESprite->Y+10+Offset);
			CPoint* pPt2=new CPoint(ESprite->X+50+Offset,ESprite->Y+Offset);
			CPoint* pPt3=new CPoint(ESprite->X+50-Offset,ESprite->Y+20+Offset);
			
			pEMR->AddPosition(pPt1);
			pEMRU->AddPosition(pPt2);
			pEMRD->AddPosition(pPt3);
	
			CPoint* pPt4=new CPoint(ESprite->X,ESprite->Y+10-Offset);
			CPoint* pPt5=new CPoint(ESprite->X+Offset,ESprite->Y-Offset);
			CPoint* pPt6=new CPoint(ESprite->X-Offset,ESprite->Y+20-Offset);
			
			pEML->AddPosition(pPt4);
			pEMLU->AddPosition(pPt5);
			pEMLD->AddPosition(pPt6);
			
			CPoint* pPtU=new CPoint(ESprite->X+20+Offset,ESprite->Y);
			CPoint* pPtD=new CPoint(ESprite->X+20-Offset,ESprite->Y+20);
			pEMU->AddPosition(pPtU);
			pEMD->AddPosition(pPtD);

			if(Offset>100) Offset=-100;
		
			Inter=0;
		}
	}

	//게임 시간 표시
	Interval -=1;
	if(Interval==0)
	{
		Time-=1;
		Interval=10;
	}

	char s[10];
	wsprintf(s,"%d",Time);
		

	DisplayNumber(s,280,10);
	if(Time<=0)
	{
		pDirDraw->FlipToGDISurface();
		m_active=FALSE;
		CString msg;
		msg.Format("TIME OVER \n 당신의 점수는 %d점 \n 다시 할까요?",YourPoint);
	    if(AfxMessageBox(msg,MB_YESNO) == IDYES)
		{
			Reset();
			return TRUE;
		}
		pDirDraw->FadeOut(50);
		pDirDraw->FadeIn(10);
		KillTimer(1);
			
		return TRUE;
	}

	//게임 점수가 0점 이하로 내려가면 게임을 끝낸다.
	if(YourPoint<0)
	{
		pDirDraw->FlipToGDISurface();
		m_active=FALSE;
        if(AfxMessageBox("GAME OVER \n 다시 할까요?",MB_YESNO) == IDYES)
		{
			Reset();
			return TRUE;
		}
		pDirDraw->FadeOut(50);
		pDirDraw->FadeIn(10);
		KillTimer(1);

		return TRUE;
	}

	//게임 점수 표시
	wsprintf(s,"%d",YourPoint);
	DisplayNumber(s,580,10);
	pDirDraw->BlitImage(&CPoint(470,5),
				Digit, &CRect(0,25,100,45));
	pDirDraw->BlitImage(&CPoint(300,5),
				Digit, &CRect(0,45,20,65));

	//플립핑
	pDirDraw->FlipSurfaces();
	return TRUE;
}
BOOL CMainFrame::InitGraphics()
{
	if(pDirDraw != NULL) return TRUE;
	HWND hWindow = m_hWnd;
	pDirDraw = new CMyDirDraw(hWindow);
    ddok = pDirDraw->DirectDrawOK();
    if (!ddok){
		AfxMessageBox("directdraw 초기화 실패");
        return FALSE;
	}
	ddok=pDirDraw->ClearSurface(BACKBUFFERNUM);
	if(!ddok){
		AfxMessageBox("후위 버퍼 클리어 실패");
		return FALSE;
	}
	
	pDib = new CDDDib("digit.bmp");
	
	Digit =
      pDirDraw->CreateOffScreenSurface(pDib->GetDibWidth(),
			pDib->GetDibHeight());
    if (Digit == 0)
	{
		AfxMessageBox("배경 화면 생성 실패");
       return FALSE;
	}
	
	pDirDraw->MyCopyDibToSurface(Digit,
			&CPoint(0,0), pDib, 
			&CRect(0, 0,pDib->GetDibWidth(),
			pDib->GetDibHeight()));


	pDirDraw->SetTransparentColors(Digit,
		pDirDraw->m_ColorKey[Digit],
		pDirDraw->m_ColorKey[Digit]);
	

	ddok=TileInit();	
	if(!ddok){
		AfxMessageBox("타일 초기화 실패");
		return FALSE;
	}
	

	ddok=SpriteInit();	
	if(!ddok){
		AfxMessageBox("스프라이트 초기화 실패");
		return FALSE;
	}
	
		
	
	ddok = pDirDraw->FlipSurfaces();
	if(!ddok){
		AfxMessageBox("플립 실패");
		return FALSE;
	}
    

    return TRUE;
}



BOOL CMainFrame::TileInit()
{

	m_pTile=new CTile(pDirDraw,"tile.bmp");
	BOOL SResult= m_pTile->SetPalette();
	if(!SResult)
	{
		AfxMessageBox("타일 팰릿 설정 실패");
		return FALSE;
	}
	return TRUE;

}


BOOL CMainFrame::SpriteInit()
{
	int i;
	//주 스프라이트의 초기화
	if(FSprite==NULL)
	{
		FSprite=new CSprite(pDirDraw,"dragon00.bmp");
		for(i=1;i<=10;i++)
		{
			CString strbuf;
			strbuf.Format("dragon%02d.bmp",i);
			FSprite->AddFrame(new CDDDib(strbuf));
		}
		FSprite->X=300;
		FSprite->Y=100;
		FSprite->HitDX=10;
		FSprite->HitDY=10;
	}
	//적 스프라이트의 초기화
	if(ESprite==NULL)
	{

		ESprite=new CSprite(pDirDraw,"enemy00.bmp");
		for(i=1;i<=11;i++)
		{
			CString strbuf;
			strbuf.Format("enemy%02d.bmp",i);
			ESprite->AddFrame(new CDDDib(strbuf));
		}


		ESprite->X=120;
		ESprite->Y=130;
		ESprite->HitDX=15;
		ESprite->HitDY=10;
		ESprite->Health=20;
	}

	//인간 스프라이트의 초기화
	if(pHuman==NULL)
	{
		pHuman=new CSprite(pDirDraw,"human00.bmp");
		for(i=1;i<=7;i++)
		{
			CString strbuf;
			strbuf.Format("human%02d.bmp",i);
			pHuman->AddFrame(new CDDDib(strbuf));
		}
		pHuman->X=300;
		pHuman->Y=204;
		pHuman->HitDX=8;
		pHuman->HitDY=4;
	}

	
	//미사일 스프라이트들의 초기화
	if(pML==NULL)
	{
		pML=new CSprite(pDirDraw,"ml.bmp");
		pML->HitDX=1;
		pML->HitDY=1;
	}
	if(pMR==NULL)
	{
		pMR=new CSprite(pDirDraw,"mr.bmp");
		pMR->HitDX=1;
		pMR->HitDY=1;
	}



	if(pEMR==NULL)
	{
		pEMR=new CSprite(pDirDraw,"emr00.bmp");
		pEMR->AddFrame(new CDDDib("emr01.bmp"));

		pEMR->HitDX=1;
		pEMR->HitDY=1;
	}
	if(pEMRU==NULL)
	{
		pEMRU=new CSprite(pDirDraw,"emru00.bmp");
		pEMRU->AddFrame(new CDDDib("emru01.bmp"));


		pEMRU->HitDX=2;
		pEMRU->HitDY=2;
	}
	
	if(pEMRD==NULL)
	{
		pEMRD=new CSprite(pDirDraw,"emrd00.bmp");
		pEMRD->AddFrame(new CDDDib("emrd01.bmp"));


		pEMRD->HitDX=2;
		pEMRD->HitDY=2;
	}


	if(pEML==NULL)
	{
		pEML=new CSprite(pDirDraw,"eml00.bmp");
		pEML->AddFrame(new CDDDib("eml01.bmp"));

		pEML->HitDX=1;
		pEML->HitDY=1;
	}
	if(pEMLU==NULL)
	{
		pEMLU=new CSprite(pDirDraw,"emlu00.bmp");
		pEMLU->AddFrame(new CDDDib("emlu01.bmp"));


		pEMLU->HitDX=2;
		pEMLU->HitDY=2;
	}
	if(pEMLD==NULL)
	{
		pEMLD=new CSprite(pDirDraw,"emld00.bmp");
		pEMLD->AddFrame(new CDDDib("emld01.bmp"));


		pEMLD->HitDX=2;
		pEMLD->HitDY=2;
	}

	if(pEMU==NULL)
	{
		pEMU=new CSprite(pDirDraw,"emu00.bmp");
		pEMU->AddFrame(new CDDDib("emu01.bmp"));

		pEMU->HitDX=1;
		pEMU->HitDY=1;
	}
	if(pEMD==NULL)
	{
		pEMD=new CSprite(pDirDraw,"emd00.bmp");
		pEMD->AddFrame(new CDDDib("emd01.bmp"));

		pEMD->HitDX=1;
		pEMD->HitDY=1;
	}
		
	return TRUE;

}

UINT CMainFrame::LoadSound(char * fileName)
{
	 // CWave 클래스의 객체 생성
    CWave* pWave = new CWave(fileName);
    if (!pWave->WaveOK())
    {
        delete pWave;
        return 0;
    }

    // 2차 사운드 버퍼의 생성
    UINT bufferNum = pDirSound->CreateSoundBuffer(pWave);
    if (!bufferNum)
    {
        delete pWave;
        return 0;
    }

    // 사운드 데이타 로드
    BOOL result =
        pDirSound->CopyWaveToBuffer(pWave, bufferNum);
    delete pWave;
    if (!result)
        return 0;

    return bufferNum;	
}

BOOL CMainFrame::InitSound()
{
	// 다이렉트 사운드 객체 생성
	if(pDirSound != NULL) return TRUE;
    HWND hWindow = m_hWnd;
	pDirSound = new CDirSound(hWindow);
    if (!pDirSound->DirectSoundOK())
        return FALSE;

    // 각종 사운드 데이타 로드
    dissolveBufferNum =
        LoadSound("dissolve.wav");
    if (!dissolveBufferNum)
        return FALSE;
	boomSndNum =
        LoadSound("Loader.wav");
    if (!boomSndNum)
        return FALSE;
	fireSndNum =
        LoadSound("fire.wav");
    if (!fireSndNum)
        return FALSE;
	fire2SndNum =
        LoadSound("fire2.wav");
    if (!fire2SndNum)
        return FALSE;
	hurtSndNum =
        LoadSound("hurt.wav");
    if (!hurtSndNum)
        return FALSE;
	humanSndNum =
        LoadSound("human.wav");
    if (!humanSndNum)
        return FALSE;
	lafSndNum =
        LoadSound("laf.wav");
    if (!lafSndNum)
        return FALSE;
	strikeSndNum =
        LoadSound("strike.wav");
    if (!strikeSndNum)
        return FALSE;
    return TRUE;
}

//충돌 검사 루틴1
BOOL CMainFrame::IsContact()
{
	if((ESprite->Y>FSprite->Y)&&
		(ESprite->Y<(FSprite->Y+FSprite->SpriteHeight))&&
		((FSprite->X-ESprite->X)>100))
		
		return TRUE;
	return FALSE;
}

//게임 데이타 초기화
void CMainFrame::Reset()
{
		
		YourPoint=50;
		Time=60;
		Interval=10;
		LeftKey=FALSE;
		DownKey=FALSE;
		RightKey=FALSE;
		UpKey=FALSE;
		m_bFire=FALSE;

  
		m_active=TRUE;

}

//충돌 검사 루틴2
BOOL CMainFrame::IsHit(CSprite * pSprite1, CPoint p1, 
					   CSprite * pSprite2, CPoint p2)
{
	CRect rc;
	CRect rc1=CRect(p1.x+pSprite1->HitDX,p1.y+pSprite1->HitDY,
		p1.x+pSprite1->SpriteWidth-pSprite1->HitDX,
		p1.y+pSprite1->SpriteHeight-pSprite1->HitDY);
	CRect rc2=CRect(p2.x+pSprite2->HitDX,p2.y+pSprite2->HitDY,
		p2.x+pSprite2->SpriteWidth-pSprite2->HitDX,
		p2.y+pSprite2->SpriteHeight-pSprite2->HitDY);
	return rc.IntersectRect(rc1,rc2);

}

//각종 미사일들의 위치 재설정
void CMainFrame::ModifyMPosition(int x, int y)
{
			pML->ModifyPositionAll(x,y);
			pMR->ModifyPositionAll(x,y);
			
			pEMR->ModifyPositionAll(x,y);
			pEMRU->ModifyPositionAll(x,y);
			pEMRD->ModifyPositionAll(x,y);

			pEML->ModifyPositionAll(x,y);
			pEMLU->ModifyPositionAll(x,y);
			pEMLD->ModifyPositionAll(x,y);

			pEMU->ModifyPositionAll(x,y);
			pEMD->ModifyPositionAll(x,y);

}


//점수와 시간 표시 루틴
void CMainFrame::DisplayNumber(char* s, int x, int y)
{
	UINT len = strlen(s);
	for(UINT i=0;i<len;i++)
	{
		char ch=s[i];
		int digit=atoi(&ch);
		pDirDraw->BlitImage(&CPoint(x+i*8,y),
					Digit, &CRect(digit*8,0,digit*8+8,11));
	}
}
