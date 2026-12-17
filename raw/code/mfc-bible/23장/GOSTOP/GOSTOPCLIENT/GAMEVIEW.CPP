// GameView.cpp : implementation file

#include "stdafx.h"
#include "Godori.h"
#include "GameView.h"
#include "MainFrm.h"
#include "ChildFrm.h"
#include "ChoiceDlg.h"
//#include 

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGameView

IMPLEMENT_DYNCREATE(CGameView, CFormView)

//MY_CARD m_card[50];
//HWATOO_PAN Pan;
//HWATOO_PAE MyPae, P1Pae, P2Pae;

//CPtrList ptr;



CGameView::CGameView()
	: CFormView(CGameView::IDD)
{
	//{{AFX_DATA_INIT(CGameView)
	m_P1score = _T("");
	m_P2score = _T("");
	m_P3score = _T("");
	m_P1status = _T("");
	m_P2status = _T("");
	m_P3status = _T("");
	//}}AFX_DATA_INIT
	m_FirstCard=0;				//첫째카드 널값	0
	m_SecondCard=0;				//널값 0
	m_ThirdCard=0;				//널값
	m_FourthCard=0;				//널값
	m_FifthCard=0;
	m_SixthCard=0;
	m_SeventhCard=0;
	m_EighthCard=0;
	m_TurnCount=0;
	m_OnPlay=false;
	P1Score="";
	P2Score="";
	MyScore="";
	MyPae.Go=0;
	P1Pae.Go=0;
	P2Pae.Go=0;
	MyPae.Blood=0;
	P1Pae.Blood=0;
	P2Pae.Blood=0;
	i_wanna_leave_this_room=false;
	m_Sound.PlaySounds(CONNECT);

}

CGameView::~CGameView()
{
	POSITION pos;
	CRect* tempRect;
	pos = ptr.GetHeadPosition();
	while(pos != NULL)
	{
		tempRect = (CRect*) ptr.GetNext(pos);
		delete tempRect;
	}
	ptr.RemoveAll();
}

void CGameView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CGameView)
	DDX_Control(pDX, IDC_P5, m_P3pic);
	DDX_Control(pDX, IDC_P4, m_P2pic);
	DDX_Control(pDX, IDC_P1, m_P1pic);
	DDX_Control(pDX, IDC_BUTTON3, m_StartBtn);
	DDX_Text(pDX, IDC_P1_SCORE, m_P1score);
	DDX_Text(pDX, IDC_P2_SCORE, m_P2score);
	DDX_Text(pDX, IDC_P3_SCORE, m_P3score);
	DDX_Text(pDX, IDC_P1_STATUS, m_P1status);
	DDX_Text(pDX, IDC_P2_STATUS, m_P2status);
	DDX_Text(pDX, IDC_P3_STATUS, m_P3status);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CGameView, CFormView)
	//{{AFX_MSG_MAP(CGameView)
	ON_BN_CLICKED(IDC_BUTTON3, OnButton3)
	ON_WM_LBUTTONDOWN()
	ON_BN_CLICKED(IDC_QUIT, OnQuit)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGameView diagnostics

#ifdef _DEBUG
void CGameView::AssertValid() const
{
	CFormView::AssertValid();
}

void CGameView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGameView message handlers

BOOL CGameView::Create(LPCTSTR lpszClassName, LPCTSTR lpszWindowName, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID, CCreateContext* pContext) 
{
	// TODO: Add your specialized code here and/or call the base class
	SetCard();	
	return CFormView::Create(lpszClassName, lpszWindowName, dwStyle, rect, pParentWnd, nID, pContext);
}





void CGameView::SetCard()
{
	CString str, str2, str3;
	
	int i,j,m,k=1;

		for (i=0; i<12; i++)
		{
			for (j=0; j<4; j++)
			{
				m=j;
				if (j==3) m=2;
				m_card[k].Kind=i+1;
				m_card[k].Type=m;	
				m_card[k].x= 32 + (i*48);
				m_card[k].y= 32 + (j*78);
				k++;
			}
		}

	// .Type
	//멍텅구리 0
	//띠-초단 1
	//피 2
		m_card[33].Type=2;
	//광 3
		m_card[1].Type=m_card[9].Type=m_card[29].Type=m_card[41].Type=3;	
	//비광 4
		m_card[45].Type=4;
	//쌍피 5
		m_card[42].Type=m_card[48].Type=5;
	//띠-청단 6
		m_card[22].Type=m_card[34].Type=m_card[38].Type=6;
	//띠-홍단 7
		m_card[2].Type=m_card[6].Type=m_card[10].Type=7;
	//고도리 8
		m_card[5].Type=m_card[13].Type=m_card[30].Type=8;
	//비광 띠
		m_card[47].Type=9;
	//안전빵(멍텅구리)
		m_card[46].Type=0;


	m_card[49].x=176;
	m_card[49].y=344;
	m_card[50].x=560;
	m_card[50].y=344;
	
}

void CGameView::DistributeCard()
{
	CMainFrame* pMain=(CMainFrame*)AfxGetMainWnd();
	POSITION pos;
	CString str;
	int i, j, k;
	int tempCard;


///////////////////////////////////////////////////////////////
// 이름 받는 곳
	int count=0;
	pos=pMain->pdata->m_NameList.GetHeadPosition();
	
	for (i=0; i<3; i++)
	{
		pos=pMain->pdata->m_NameList.FindIndex(i);
		str=pMain->pdata->m_NameList.GetAt(pos);

		if (str ==(pMain->pdata->m_Name) )
		{
			m_Order==count;
		}
		
		if (count==0) m_P1status=str;
		if (count==1) m_P2status=str;
		if (count==2) m_P3status=str;
		
		count++;
	}
	pMain->pdata->m_NameList.RemoveAll();
	
	UpdateData(false);

/////////////////////////////////////////////////////
	pos=pMain->pdata->m_CardList.GetHeadPosition();
	
//지난판에서의 순위에 의해 패 받음
//선이면 m_Order=0
	switch (m_Order)
	{
	case 0:			//내가 선일때
		MyPae.Go=0;
		MyPae.Blood=0;
		for (i=0; i<7; i++)
		{
			MyPae.Hand[i]=atoi(pMain->pdata->m_CardList.GetNext(pos));
		}

		for (i=0; i<7; i++)
		{
			P1Pae.Hand[i]=atoi(pMain->pdata->m_CardList.GetNext(pos));
		}
		for (i=0; i<7; i++)
		{
			P2Pae.Hand[i]=atoi(pMain->pdata->m_CardList.GetNext(pos));
		}
		break;
		
	case 1:		//내가 2등일때
		P1Pae.Go=0;
		P1Pae.Blood=0;
		for ( i=0; i<7; i++)
		{
			P2Pae.Hand[i]=atoi(pMain->pdata->m_CardList.GetNext(pos));
		}	

		for (i=0; i<7; i++)
		{
			MyPae.Hand[i]=atoi(pMain->pdata->m_CardList.GetNext(pos));

		}

		for (i=0; i<7; i++)
		{
			P1Pae.Hand[i]=atoi(pMain->pdata->m_CardList.GetNext(pos));
		}
		break;

	case 2:		//냐가 3등일때
		P2Pae.Go=0;
		P2Pae.Blood=0;
		for (i=0; i<7; i++)
		{
			P1Pae.Hand[i]=atoi(pMain->pdata->m_CardList.GetNext(pos));
		}

		for (i=0; i<7; i++)
		{
			P2Pae.Hand[i]=atoi(pMain->pdata->m_CardList.GetNext(pos));
		}

		for (i=0; i<7; i++)
		{
			MyPae.Hand[i]=atoi(pMain->pdata->m_CardList.GetNext(pos));
		}
	}


//판에 들어갈 화투패(깔린 패) 나누어줌
	for (i=0; i<6; i++)
	{
		tempCard=atoi(pMain->pdata->m_CardList.GetNext(pos));

		for (j=0; j <i+1 ; j++)
		{

			if ((m_card[tempCard].Kind == m_card[Pan.Shown[0][j]].Kind ) && (Pan.Shown[0][j] != 0))
			{
				for (k=1; k<4; k++)
				{
					if (Pan.Shown[k][j]==0)
					{
//						str.Format("%d", i);
						Pan.Shown[k][j]=tempCard;
						if (k==3) 
						{
							AfxMessageBox("총통!!!!");
							//총통 처리 코드 삽입
						}
						break;
					}
				}
				break;
			}
			else
			{
				if ( i == j )
				{
//					str.Format("%d", i);
					Pan.Shown[0][i]=tempCard;
					break;
				}
			}
		}
	}
	
//	AfxMessageBox("묻힌 패");
	for (i=0; i<21; i++)
	{
		str=pMain->pdata->m_CardList.GetNext(pos);
		Pan.Hidden.AddTail(str); 
	}
	CheckBlood(0);			//흔들었나 검사
	CheckBlood(1);
	CheckBlood(2);

	m_OnPlay=true;			//게임중 확인 코드 (true:게임중)
}

//게임 스타트 버튼
void CGameView::OnButton3() 
{
	CData data;
	CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();
	CChildFrame* pChild =(CChildFrame *) pFrame->GetActiveFrame();
	CGodoriDoc* pDoc=(CGodoriDoc*) pChild->GetActiveDocument();
	data.m_Code = GAME_START;
	pDoc->SendData(data);
//	m_OnPlay=true;
	m_StartBtn.EnableWindow(false);
}

void CGameView::DisplayCard()
//화면 처리
{
	DrawPan();			//판에 뿌려진 패 처리
	DrawFamily(0);		//내가 가진 패 처리
	DrawFamily(1);		//P1이 가진 패 처리
	DrawFamily(2);		//P2가 가진 패 처리
}

void CGameView::PlayCard(int Who)
//게임 처리 코드
{
	if (m_OnPlay==false) return;
	int FirstCard, SecondCard, ThirdCard, FourthCard, PlayCode;
	HWATOO_PAE* pPae;
	int matchplace=0, matchplace2=0;
	int matchcount=0, matchcount2=0;
	int FuckCode=0, tempCode=0;
	CChoiceDlg dlg;
	int  i,j;
	CString str;

	OneCard=0;		
	TwoCard=0;

	m_TurnCount++;		//한 순서가 지났음 처리해줌
	m_Sound.PlaySounds(PLAYSOUND);		//사운드 처리

	if (m_PlayCode==GAME_STOP)
	{
		if (Who==0)
		{
			m_PlayCode=GAME_GENERAL;
		}
	}


	switch (Who)
	{
	case 0:
		pPae=&MyPae;
		FirstCard=m_FirstCard;		//첫째카드 값	
		SecondCard=0;				//널값 0
		ThirdCard=0;				//널값
		FourthCard=0;				//널값
		break;
	case 1:	
		pPae=&P1Pae;
		PlayCode=m_PlayCode;
		FirstCard=m_FirstCard;		//첫째카드 값	
		SecondCard=m_SecondCard;
		ThirdCard=m_ThirdCard;
		FourthCard=m_FourthCard;
		break;
	case 2:
		pPae=&P2Pae;
		PlayCode=m_PlayCode;
		FirstCard=m_FirstCard;		//첫째카드 값	
		SecondCard=m_SecondCard;
		ThirdCard=m_ThirdCard;
		FourthCard=m_FourthCard;
		break;
	}
	

//고나 스톱일 때 m_PlayCode 일시적으로 tempCode에 넣어줌
	if ((m_PlayCode == GAME_GO)||(m_PlayCode==GAME_STOP))
	{
		tempCode=m_PlayCode;
	}


//	손에 든 카드 내는 부분 (내버릴때 삭제)
	for (i=0; i<7; i++)
	{
		if(pPae->Hand[i]==FirstCard)
		{
			pPae->Hand[i]=0;	//널값 넣어서 내 손에서 카드 지움
			break;
		}
	}


	if (Who == 0)		//내가 칠 때 
	{
		matchcount=CheckCard(&matchplace, FirstCard);

		switch (matchcount)
		{
		case 0:
			SecondCard=0;
			break;
		case 1:
			SecondCard=Pan.Shown[0][matchplace];
			break;
		case 2:
			OneCard=Pan.Shown[0][matchplace];	//고를 패중 첫째패
			TwoCard=Pan.Shown[1][matchplace];	//고를 패중 두번째패

			if (dlg.DoModal()==IDOK)
			{
				SecondCard=Pan.Shown[0][matchplace];
			}
			else 
			{
				SecondCard=Pan.Shown[1][matchplace];
			}
			break;
		case 3:
			SecondCard=Pan.Shown[0][matchplace];
			FuckCode=1;
		}
	}

	else		//남들이 칠때
	{
		if (SecondCard == 0 )
		{
			for (i=0; i<12; i++)
			{
				if (Pan.Shown[0][i]==0)
				{
					matchplace=i;
					break;
				}
			}
		}
		else
		{
			for (j=0; j<4; j++)
			{
				for (i=0; i<12; i++)
				{
					if (m_card[Pan.Shown[j][i]].Kind ==m_card[SecondCard].Kind)
					{
						matchcount++;
						matchplace=i;
					}
				}
			}
//			if (matchcount == 2) PlayCode=GAME_FUCK;
			if (matchcount == 3) FuckCode=1;
		}
	}

	MoveCard(&matchcount, &matchplace, FirstCard);
	DrawPan();
	DrawFamily(Who);

//뒤집은 패 처리 부분

	if (Who ==0)
	{
		ThirdCard=atoi(Pan.Hidden.GetTail());	//덮힌 패에서 화투패 집어와서
		matchcount2=CheckCard(&matchplace2,ThirdCard);
	}

	Pan.Hidden.RemoveTail();				//집은 패 지우고

	for (i=0; i<5; i++)
	{
		PaintTurnCard(ThirdCard);
	}

	if (Who == 0)		//내가 칠 때
	{
		switch (matchcount2)
		{
		case 0:
			FourthCard=0;
			break;
		case 1:
			FourthCard=Pan.Shown[0][matchplace2];
			break;
		case 2:
			if (m_card[FirstCard].Kind == m_card[ThirdCard].Kind)
			{
				AfxMessageBox("쌌지롱");
				PlayCode=GAME_FUCK;
				FourthCard=0;
				break;
			}
			else
			{
				if (dlg.DoModal()==IDOK)
				{
					FourthCard=Pan.Shown[0][matchplace2];
				}
				else 
				{
					FourthCard=Pan.Shown[1][matchplace2];
				}
				break;
			}
		case 3:
			FourthCard=Pan.Shown[0][matchplace2];
			if (FuckCode == 1) 
			{
				FuckCode=3;			//둘다 뻑 먹었을때
			}
			else
			{
				FuckCode=2;			//뒤에 카드만 뻑 먹었을때
			}
		}
	}

	else		//남들이 칠 때
	{
		for (j=0; j<4; j++)
		{
			for (i=0; i<12; i++)
			{
				if (m_card[Pan.Shown[j][i]].Kind==m_card[ThirdCard].Kind)
				{
					matchcount2++;
					matchplace2=i;
//					break;
				}
			}
		}

		if (matchcount2==0) 
		{
			for (i=0; i<12; i++)
			{
				if (Pan.Shown[0][i]==0)
				{
					matchplace2=i;
					break;
				}
			}
		}
		if (matchcount2 == 2)
		{
			if (m_card[FirstCard].Kind == m_card[ThirdCard].Kind)
			{
				m_PlayCode = GAME_FUCK;
			}
		}
		if (matchcount2 == 3)
		{
			if (FuckCode == 1)
			{
				FuckCode =3;
			}
			else
			{
				FuckCode =2;
			}
//				m_PlayCode=GAME_GET_FUCK
		}
	
	}


	PaintTurnCard(49);

	MoveCard(&matchcount2, &matchplace2, ThirdCard);
	ArrangeCard();
	DrawPan();
	DrawFamily(Who);

	
//어떤 경우였는지 판단

	if (PlayCode !=GAME_TADAK) 
	{
		if	(PlayCode != GAME_FUCK ) 
		{	

			PlayCode = GAME_SERVICE;			//디폴트(내고 못먹기)

			if (( m_card[FirstCard].Kind == m_card[SecondCard].Kind ) && ( m_card[ThirdCard].Kind != m_card[FourthCard].Kind ))
			{
				PlayCode=GAME_1MATCH;		//앞의 한 쌍 맞은 경우
			}
	
			if (( m_card[ThirdCard].Kind == m_card[FourthCard].Kind) &&  ( m_card[FirstCard].Kind != m_card[SecondCard].Kind ))
			{
				PlayCode=GAME_2MATCH;		//뒤의 한 쌍 맞은 경우
			}
		
			if (( m_card[FirstCard].Kind == m_card[ThirdCard].Kind)  && ( SecondCard==0))
			{
				PlayCode = GAME_JOCK;		//쪽
			}	

			if (( m_card[FirstCard].Kind == m_card[SecondCard].Kind) && (m_card[ThirdCard].Kind == m_card[FourthCard].Kind )) //&& (FourthCard != 0) && (SecondCard!=0) )
			{
				PlayCode = GAME_12MATCH;	//앞, 뒤 두 쌍 맞은 경우
			}	

			if (( m_card[FirstCard].Kind == m_card[SecondCard].Kind == m_card[ThirdCard].Kind ) && (FourthCard == 0)) // && (ThirdCard != 0))
			{
//				PlayCode=GAME_FUCK;		//필요없지만
			}	

		}
	}

	if (( m_card[FirstCard].Kind == m_card[SecondCard].Kind == m_card[ThirdCard].Kind == m_card[FourthCard].Kind )) //&& (FourthCard != 0))
	{
		PlayCode = GAME_TADAK;		//따닥
	}

	if (CheckShown()==0)		//싹쓸이일때
	{
		StealCard(Who);			//카드 한 장씩 뺏어옴
	}

	//상황에 따라 카드 처리 (0 : 나, 1 : 플레이어1, 2 :플레이어2) 
	PlaceCard(Who, PlayCode, FirstCard, SecondCard, ThirdCard, FourthCard, FuckCode);
	//처리 끝난 카드 판에서 없앰

	ArrangeCard();		//겹친 패 등의 처리
	DrawPan();			//판을 그려줌
	DrawFamily(Who);		




	if (Who == 0) 
	{
		m_PlayCode=PlayCode;
		m_FirstCard=FirstCard;
		m_SecondCard=SecondCard;
		m_ThirdCard=ThirdCard;
		m_FourthCard=FourthCard;
	}

	GetScore(Who);		//점수 계산
	DrawTurn();

//고나 스톱일 경우 처리해줌	

	if(tempCode==GAME_GO)
	{
		for(int q=0; q<100; q++)
		{	
			ShowMessage(Who,GAME_GO);
			if (q==0)
			{
				pPae->Go=pPae->Go+1;
				m_Sound.PlaySounds(GOSOUND);
			}
		}
	}

	if(tempCode==GAME_STOP)
	{
		for(int q=0; q<100; q++)
		{	
			ShowMessage(Who,GAME_STOP);
			if (q==0)
			{
				m_Sound.PlaySounds(STOPSOUND);
			}
		}
	}
}


void CGameView::SetPan()
//판 초기화 (초기값 100)
{
	int i,j;
	for (j=0; j<4; j++)
	{
		for (i=0; i<12; i++)
		{
			Pan.Shown[j][i]=0;
		}
	}

}

void CGameView::DealCard(int Who, int cardnumber)
{
	CString str;
	str.Format("%d", cardnumber);

	//카드 처리
	if (cardnumber == 0)
	{
		return;
	}

	HWATOO_PAE* pPae;
	switch (Who)
	{
	case 0:			//내 패일때
		pPae=&MyPae;
		break;
	case 1:			//플레이어 1 패일때
		pPae=&P1Pae;
		break;
	case 2:			//플레이어 2 패일때
		pPae=&P2Pae;
	}


//카드의 Type에 따라 족보의 알맞은 곳으로 보냄
	switch (m_card[cardnumber].Type)
	{
	case 0 : case 8:		//멍텅구리(고도리포함)
		pPae->FoolList.AddTail(str);
		break;

	case 1: case 6: case 7: case 9:	//띠
		pPae->BeltList.AddTail(str);
		break;

	case 3: case 4:			//광, 비광
		pPae->LightList.AddTail(str);
		break;

	case 2: case 5:			//피, 쌍피
		pPae->SkinList.AddTail(str);
		break;
	}
}


void CGameView::PlaceCard(int Who, int PlayCode, int FirstCard, int SecondCard, int ThirdCard, int FourthCard, int FuckCode)
//플레이코드에 따라 FirstCard, SecondCard, ThirdCard, FourthCard 
//알맞은 위치로 보냄
{
	int tempCard;
	CString str;

	switch (PlayCode)
	{
	case GAME_SERVICE:
		break;

	case GAME_1MATCH:
		if (FuckCode == 1)		//앞뻑을 먹을때
		{
			m_Sound.PlaySounds(GET_FUCK);

			tempCard=((FirstCard-1)/4)*4+1;
			DealCard(Who, tempCard);
			DealCard(Who, tempCard+1);
			DealCard(Who, tempCard+2);
			DealCard(Who, tempCard+3);
			RemoveCard( tempCard);
			RemoveCard( tempCard+1);
			RemoveCard( tempCard+2);
			RemoveCard( tempCard+3);			
		
			m_PlayCode=GAME_GET_FUCK;

			StealCard(Who);
		}
		else		//그냥 1Match인 경우
		{
			DealCard(Who, FirstCard);
			DealCard(Who, SecondCard);
			RemoveCard(FirstCard);
			RemoveCard(SecondCard);
			FourthCard=0;
		}
		break;

	case GAME_2MATCH:
		if (FuckCode == 2)	//뒤뻑인 경우
		{
			m_Sound.PlaySounds(GET_FUCK);
			tempCard=((ThirdCard-1)/4)*4+1;
			DealCard(Who, tempCard);
			DealCard(Who, tempCard+1);
			DealCard(Who, tempCard+2);
			DealCard(Who, tempCard+3);
			RemoveCard( tempCard);
			RemoveCard( tempCard+1);
			RemoveCard( tempCard+2);
			RemoveCard( tempCard+3);	

			m_PlayCode=GAME_GET_FUCK;

			StealCard(Who);
		}
		else		//그냥 2Match인 경우
		{
			DealCard(Who, ThirdCard);
			DealCard(Who, FourthCard);
			RemoveCard(ThirdCard);
			RemoveCard(FourthCard);
			SecondCard=0;
		}
		break;

	case GAME_12MATCH:
		if (FuckCode == 1)		//앞뻑 먹는 경우
		{
			m_Sound.PlaySounds(GET_FUCK);
			tempCard=((FirstCard-1)/4)*4+1;
			DealCard(Who, tempCard);
			DealCard(Who, tempCard+1);
			DealCard(Who, tempCard+2);
			DealCard(Who, tempCard+3);
			RemoveCard( tempCard);
			RemoveCard( tempCard+1);
			RemoveCard( tempCard+2);
			RemoveCard( tempCard+3);			
			DealCard(Who, ThirdCard);
			DealCard(Who, FourthCard);
			RemoveCard(ThirdCard);
			RemoveCard(FourthCard);
			m_PlayCode=GAME_GET_FUCK;		

			StealCard(Who);
		}
		if (FuckCode == 2)		//뒤뻑 먹는 경우
		{
			m_Sound.PlaySounds(GET_FUCK);
			tempCard=((ThirdCard-1)/4)*4+1;
			DealCard(Who, tempCard);
			DealCard(Who, tempCard+1);
			DealCard(Who, tempCard+2);
			DealCard(Who, tempCard+3);
			RemoveCard( tempCard);
			RemoveCard( tempCard+1);
			RemoveCard( tempCard+2);
			RemoveCard( tempCard+3);	
			m_PlayCode=GAME_GET_FUCK;
			DealCard(Who, FirstCard);
			DealCard(Who, SecondCard);
			RemoveCard(FirstCard);
			RemoveCard(SecondCard);
			
			StealCard(Who);
		}

		if (FuckCode ==3)		//앞뒤뻑 먹는 경우
		{
			m_Sound.PlaySounds(GET_FUCK);
			tempCard=((FirstCard-1)/4)*4+1;
			DealCard(Who, tempCard);
			DealCard(Who, tempCard+1);
			DealCard(Who, tempCard+2);
			DealCard(Who, tempCard+3);
			RemoveCard( tempCard);
			RemoveCard( tempCard+1);
			RemoveCard( tempCard+2);
			RemoveCard( tempCard+3);		
						
			tempCard=((ThirdCard-1)/4)*4+1;
			DealCard(Who, tempCard);
			DealCard(Who, tempCard+1);
			DealCard(Who, tempCard+2);
			DealCard(Who, tempCard+3);
			RemoveCard( tempCard);
			RemoveCard( tempCard+1);
			RemoveCard( tempCard+2);
			RemoveCard( tempCard+3);	
			m_PlayCode=GAME_GET_FUCK;

			StealCard(Who);
			StealCard(Who);
		}
		if (FuckCode==0)		//그냥 12Match인 경우
		{
			DealCard(Who, FirstCard);
			DealCard(Who, SecondCard);
			DealCard(Who, ThirdCard);
			DealCard(Who, FourthCard);
			RemoveCard(FirstCard);
			RemoveCard(SecondCard);
			RemoveCard(ThirdCard);
			RemoveCard(FourthCard);
		}
		break;

	case GAME_TADAK:		//따닥
		DealCard(Who, FirstCard);
		DealCard(Who, SecondCard);
		DealCard(Who, ThirdCard);
		DealCard(Who, FourthCard);
		RemoveCard(FirstCard);
		RemoveCard(SecondCard);
		RemoveCard(ThirdCard);
		RemoveCard(FourthCard);
		
		break;
		
	case GAME_FUCK:			//뻑
		m_Sound.PlaySounds(FUCK);
		break;

	case GAME_JOCK:			//쪽
		DealCard(Who, FirstCard);
		DealCard(Who, ThirdCard);
		RemoveCard(FirstCard);
		RemoveCard(ThirdCard);	
		break;
	}
//	DrawFamily(Who);
//	DrawPan();
}




void CGameView::OnLButtonDown(UINT nFlags, CPoint point) 
//왼쪽 마우스 버튼을 누를때(즉 내 차례에서 내가 할 때)
{
	CMainFrame* pMain = (CMainFrame*)AfxGetMainWnd();
	CChildFrame* pChild =(CChildFrame*)pMain->GetActiveFrame();
	CGodoriDoc* pDoc=(CGodoriDoc*) pChild->GetActiveDocument();
	CData data;

	POSITION pos;	
	CRect* tempRect;
	int i=0;
	CString str;

	pMain->pdata->m_Order = (pMain->pdata->m_Order+1)%3;
	pos = ptr.GetHeadPosition();

	if (m_OnPlay==false) return;	//게임중이 아니면 돌려보냄

	if (m_Order==m_TurnCount%3)		//내 차례와 순서카운트가 같을때만 할 수 있다
	{
		if (pMain->pdata->m_Order == m_Order)	//내 순서와 받은 차례가 같을 때
		{
			while(pos != NULL)		//내가 치는 카드패 위치 찾음
			{
			tempRect = (CRect*)ptr.GetNext(pos);		
	
				if(tempRect->PtInRect(point)) 
				{
					if (MyPae.Hand[i] != 0)
					{
						m_FirstCard=MyPae.Hand[i];
						PlayCard(0);	
					
						data.m_Code = PLAY;
						data.m_FirstCard=m_FirstCard;
						data.m_SecondCard=m_SecondCard;
						data.m_ThirdCard=m_ThirdCard;
						data.m_FourthCard=m_FourthCard;
						data.m_PlayCode=m_PlayCode;

						pDoc->SendData(data);

						if(m_PlayCode==GAME_STOP)
						{
							EndGame(0);
						}
					}
					break;
				}
				i++;
			}
		}
	}
//	SendMessage(WM_PAINT);
	return;
	CFormView::OnLButtonDown(nFlags, point);
}


void CGameView::OnDraw(CDC* pDC) 
{
	CRect* rect = new CRect;
	GetClientRect(rect);
	pDC->FillSolidRect(rect,0x008a30);//0x008a10
	delete rect;

	if (m_OnPlay)
	{
		DrawFamily(0);
		DrawFamily(1);
		DrawFamily(2);
		DrawPan();
	}
}



void CGameView::DrawFamily(int Who)
{
	HWATOO_PAE* pPae;
	int pointX, pointY;
	POSITION pos;
	int cardnumber=0;
	int i;
	CString str;
	CRect temp;
	CBitmap bitmap;
	CDC* pDC=GetDC();
	CDC dcMemory;
	bitmap.LoadBitmap(IDB_HWATOO);
	dcMemory.CreateCompatibleDC(pDC);
	dcMemory.SelectObject(&bitmap);


	switch (Who)
	{
	case 0:
		pPae=&MyPae;
		pointX=10;
		pointY=362;
		break;
	case 1:
		pPae=&P1Pae;
		pointX=10;
		pointY=88;
		break;
	case 2:
		pPae=&P2Pae;
		pointX=450;
		pointY=88;
		break;
	}

// 광 가족 그리기
	i=0;
	int k = pPae->LightList.GetCount();
	pos=pPae->LightList.GetHeadPosition();

	for(int j=0;j<k;j++)
	{
		cardnumber=atoi(pPae->LightList.GetNext(pos));
		pDC->BitBlt(pointX + (i*16) , pointY, 44, 68, &dcMemory, m_card[cardnumber].x, m_card[cardnumber].y, SRCCOPY);
		i++;
	}	
	
// 멍텅구리 가족 그리기

	i=0;
	pos=pPae->FoolList.GetHeadPosition();
	k = pPae->FoolList.GetCount();
	for( j=0;j<k;j++)
	{
		cardnumber=atoi(pPae->FoolList.GetNext(pos));
		pDC->BitBlt( pointX+102 + (i* 16), pointY, 44, 68, &dcMemory, m_card[cardnumber].x, m_card[cardnumber].y, SRCCOPY);
		i++;
	}	

// 띠 가족 그리기
	i=0;
	pos=pPae->BeltList.GetHeadPosition();
	k = pPae->BeltList.GetCount();
	for( j=0;j<k;j++)
	{
		cardnumber=atoi(pPae->BeltList.GetNext(pos));
		pDC->BitBlt(pointX + 284 + (i* 16), pointY, 44, 68, &dcMemory, m_card[cardnumber].x, m_card[cardnumber].y, SRCCOPY);
		i++;
	}


//피 가족 그리기
	i=0;
	pos=pPae->SkinList.GetHeadPosition();
	k = pPae->SkinList.GetCount();

	switch (Who)
	{
	case 1:
		pointX= 10;
		pointY=166;
		break;
	case 2:
		pointX=450;
		pointY=166;
		break;
	case 0:
		pointX=410;
		pointY=362;
	}

	for( j=0;j<k;j++)
	{
		cardnumber=atoi(pPae->SkinList.GetNext(pos));
		pDC->BitBlt(pointX +(i* 16), pointY , 44, 68, &dcMemory, m_card[cardnumber].x, m_card[cardnumber].y, SRCCOPY);
		i++;
	}

//손에 든 카드 그리기	
	for (i=0; i<7; i++)
	{
		cardnumber=pPae->Hand[i];

		switch (Who)
		{
		case 0:
			pointX=10;
			pointY=440;

			if (cardnumber == 0)
			{
				cardnumber =50;
			}
			break;
		case 1:
			pointX=10;
			pointY=10;

			if (cardnumber == 0)
			{
				cardnumber =50;
			}
			else
			{
				cardnumber = 49;
			}
			break;
		case 2:
			pointX=450;
			pointY=10;

			if (cardnumber == 0)
			{
				cardnumber =50;
			}
			else
			{
				cardnumber = 49;
			}

		}
		
		m_card[49].x=176;
		m_card[49].y=344;
	

		if (cardnumber == 50)		//빈 칸 칠해 줌
		{
			temp.top = pointY;
			temp.left = pointX+(i*48);
			temp.bottom = pointY+68;
			temp.right = temp.left+44;

			pDC->FillSolidRect(temp,0x008a30);
		}
		else
		{
			pDC->BitBlt(pointX + (i* 48), pointY , 44, 68, &dcMemory, m_card[cardnumber].x, m_card[cardnumber].y, SRCCOPY);
		}
	}
	ReleaseDC(pDC);
	DrawScore();
}

void CGameView::DrawPan()
{
	POSITION pos;
	int cardnumber;
	int i=0, j=0;
	
	CBitmap bitmap;
	CDC* pDC=GetDC();
	CDC dcMemory;
	bitmap.LoadBitmap(IDB_HWATOO);
	dcMemory.CreateCompatibleDC(pDC);
	dcMemory.SelectObject(&bitmap);

//깔린 패 처리
	pos=Pan.Hidden.GetHeadPosition();
	while (pos != NULL)
	{
		cardnumber=atoi(Pan.Hidden.GetNext(pos));
		pDC->BitBlt(10 + (i*4) , 240 + (i*3), 44, 68,&dcMemory, 176,344, SRCCOPY); 
		i++;
		if (i == 3) break;		
	}

//열린 패 처리
	CRect temp;
	for (j=0; j<4; j++)
	{
		for (i=0; i<12; i++)
		{
			cardnumber=Pan.Shown[j][i];
			if (cardnumber != 0)	//카드 있을때
			{
			pDC->BitBlt(100 + (i*48) , 240 + (j*15) , 44, 68, &dcMemory,m_card[cardnumber].x,m_card[cardnumber].y, SRCCOPY); 
			}
			else		//카드 없을때
			{
				if(j == 0)
				{
					temp.top = 240;
					temp.left = 100 + (i*48);
					temp.bottom = 240+68;
					temp.right = 100 + (i*48)+44;
					pDC->FillSolidRect(temp,0x008a30);
				}
				else
				{
					temp.top = 308 + ((j-1)*15);
					temp.left = 100 + (i*48);
					temp.bottom =308 + ((j-1)*15)+15;
					temp.right =100 + (i*48)+ 44;
					pDC->FillSolidRect(temp, 0x008a30);
				}
			}
		}
	}
	ReleaseDC(pDC);
}

int CGameView::CheckCard(int * matchplace,int cardnumber)
{
	int i, j, matchcount=0;

	for (i=0; i<12; i++)
	{
		if (m_card[Pan.Shown[0][i]].Kind == m_card[cardnumber].Kind)
		{
			for (j=0; j<3; j++)
			{
				if (m_card[Pan.Shown[j][i]].Kind == m_card[cardnumber].Kind)
				{
				matchcount++;
				*matchplace=i;
				}
			}
			return matchcount;
		}
		else
		{
			matchcount=0;
		}
	}
	
	return matchcount;
}

void CGameView::MoveCard(int * matchcount, int * matchplace, int cardnumber)
//카드를 판으로 옮기는 함수(주로 뒤집은 패 처리)
{
	int i;
	switch (*matchcount)
	{
	case 0:
		for (i=0; i<12; i++)
		{
			if (Pan.Shown[0][i] == 0 )
			{
				Pan.Shown[0][i]=cardnumber;
				break;
			}
		}
		break;
	default:
		Pan.Shown[*matchcount][*matchplace]=cardnumber;
		break;
	}
}

void CGameView::RemoveCard(int cardnumber)
//판에서 카드 지움
{
	if (cardnumber == 0) return;
	int j, i;
	for(j=0; j<4; j++)
	{
		for(i=0; i<12; i++)
		{
			if (Pan.Shown[j][i] == cardnumber)
			{
				Pan.Shown[j][i]= 0;
				return;
			}
		}
	}
}

void CGameView::GetMyPaeRect()
//내 패가 속한 rect좌표 얻어서 ptr에 넣어줌
{
	CRect* pRect;
	for (int i=0; i<7; i++)
	{
		pRect=new CRect;
		pRect->top=440;
		pRect->left=(10+(48*i));
		pRect->right=(pRect->left) + 44;
		pRect->bottom=508;
		ptr.AddTail(pRect);	
	}
}

void CGameView::ArrangeCard()
//패 여럿 모인 경우 위에서부터 재배치
{
	int i, j, count;
	for (i=0; i<12; i++)
	{
		count=0;
		for (j=0; j<4; j++)
		{
			if (Pan.Shown[j][i] != 0) 
			{
				if (j !=count)
				{
					Pan.Shown[count][i]=Pan.Shown[j][i];
					Pan.Shown[j][i]=0;
					count++;
				}
				else
				{
					count++;
				}
			}
		}
	}
}

void CGameView::PaintTurnCard(int cardnumber)
{
	CDC* pDC=GetDC();
	CBitmap bitmap;
	CDC dcMemory;
	bitmap.LoadBitmap(IDB_HWATOO);
	dcMemory.CreateCompatibleDC(pDC);
	dcMemory.SelectObject(&bitmap);
	int i, x, y;

	i=Pan.Hidden.GetCount();

	switch (i)
	{
	case 1:
		x=10;
		y=240;
		break;
	case 2:
		x=14;
		y=243;
		break;
	default:
		x=18;
		y=246;
	}
	pDC->BitBlt(x,y, 44, 68, &dcMemory, m_card[cardnumber].x, m_card[cardnumber].y, SRCCOPY);
	ReleaseDC(pDC);
}

void CGameView::GetScore(int Who)
{
	HWATOO_PAE* pPae;
	POSITION pos;
	int i,j,k,cardnumber, count=0, score=0;
	int tempScore, Go;
	CString str;
	
	switch (Who)
	{
	case 0:
		pPae=&MyPae;
		break;
	case 1:
		pPae=&P1Pae;
		break;
	case 2:
		pPae=&P2Pae;
	}

// 광 점수 계산
	i=0;
	count=0;
	pos=pPae->LightList.GetHeadPosition();

	while (pos != NULL)
	{
		cardnumber=atoi(pPae->LightList.GetNext(pos));
		count++;
		if ( cardnumber==45)
		{
			i++;
		}
	}

	if (count > 2)
	{
		score = score + count;
		if (( i !=0) && (score ==3))
		{
			score= score -1;	//비광 처리
		}
	}
	
	if (count == 5) score = 15;


// 멍텅구리 점수 계산
	i=0;
	j=0;
	count=0;
	pos=pPae->FoolList.GetHeadPosition();

	while (pos != NULL)
	{
		cardnumber=atoi(pPae->FoolList.GetNext(pos));
		count++;
		
		if (cardnumber==5) 	j++;
		if (cardnumber== 30) j++;
		if (cardnumber== 13) j++;
	}

	if (count > 4)
	{
		score = score + (count-4);
	}

	if ( j== 3)
	{
		score = score + 5;  //고도리 처리 코드
	}

// 띠 점수 계산
	pos=pPae->BeltList.GetHeadPosition();
	i=0;	//초단 카운터
	j=0;	//청단 카운터
	k=0;	//홍단 카운터
	count=0;
	while (pos != NULL)
	{
		cardnumber=atoi(pPae->BeltList.GetNext(pos));
		count++;

		//초단 
		if (cardnumber==14) i++;
		if (cardnumber== 18) i++;
		if (cardnumber== 26) i++;
		//청단
		if (cardnumber==34) j++;
		if (cardnumber== 38) j++;
		if (cardnumber== 22) j++;
		//홍단
		if (cardnumber==2) k++;
		if (cardnumber== 6) k++;
		if (cardnumber== 10) k++;
	}	

	if (count > 4)
	{
		score = score + (count-4);
	}

	if (i ==3) score = score +3;		//초단 채점
	if (j ==3) score = score +3;		//청단
	if (k ==3) score = score +3;		//홍단


//피 점수 계산
	i=0;
	j=0;
	k=0;
	count=0;

	pos=pPae->SkinList.GetHeadPosition();

	while (pos != NULL)
	{
		cardnumber=atoi(pPae->SkinList.GetNext(pos));
		count++;
		//쌍피 처리
		if ( cardnumber==48) count++;
		if ( cardnumber==42) count++;	
	}

	if (count > 9)
	{
		score = score + (count-9);
	}

//고를 했을 경우 점수에 추가
	score= score + (pPae->Go);
	
	switch (pPae->Go)
	{
		case 3:
			score= score *2;
			break;
		case 4:
			score = score *4;
	}

	score = score * ((pPae->Blood)+1);


//고스톱처리(조건에 해당하면 고스톱 박스 띄움)
	int rest;

	if (Who ==0)				//내가 고일때
	{
		tempScore=atoi(MyScore);
		if (tempScore <= 2) tempScore=2;

		if (score > tempScore)
		{

			rest=CheckRestCard();
			if (rest<3)			//마지막 턴일때 무조건 스탑
			{
				m_PlayCode=GAME_STOP;
				m_StartBtn.EnableWindow(true);
			}
			else
			{
				str.Format("%d",score);
				Go=AfxMessageBox("현재 점수  " +str+ " 점!\n\r고를 할까요?",MB_YESNO);
				if (Go==IDYES)
				{
					MyPae.Go=MyPae.Go + 1;
					m_PlayCode=GAME_GO;
				}
				else
				{
					m_PlayCode=GAME_STOP;
					m_StartBtn.EnableWindow(true);
				}
			}
		}
	}
	else			//딴 사람이 고할때(필요할까?)
	{
		if (Who== 1) tempScore=atoi(P1Score);
		if (Who== 2) tempScore=atoi(P2Score);
		if (tempScore<=2) tempScore=2;

		if ( score > tempScore) 
		{
			pPae->Go=pPae->Go+1;
		}
		
	}

	if (rest==0) //판에 남은 패가 없을 때 자동스톱
	{
		m_PlayCode=GAME_STOP;	
		if (m_Order==0)
		{
			m_StartBtn.EnableWindow(true);
		}
	}

	switch (Who)
	{
	case 0:
		MyScore.Format("%d",score);
		break;
	case 1:
		P1Score.Format("%d",score);
		break;
	case 2:
		P2Score.Format("%d",score);
	}
	DrawScore();
}


void CGameView::DrawScore()
//점수 화면 처리
{
	CDC* pDC=GetDC();
	CGodoriDoc* pDoc=(CGodoriDoc*)GetDocument();
	ASSERT_VALID(pDoc);
	int x, y,charX,charX2,charX3;
	CString str;

	CBitmap bitmap;
	CDC dcMemory;
	bitmap.LoadBitmap(IDB_PLAYER);
	dcMemory.CreateCompatibleDC(pDC);
	dcMemory.SelectObject(&bitmap);

	switch (m_Order)
	{
	case 0:
		charX=0;
		charX2=33;
		charX3=65;
		break;
	case 1:
		charX=33;
		charX2=65;
		charX3=0;
		break;
	case 2:
		charX=65;
		charX2=0;
		charX3=33;
	}

	str=" 점수 :  " + MyScore;
	x=350;
	y=440;
	pDC->BitBlt( x, y, 30, 32, &dcMemory, charX,0, SRCCOPY);
	pDC->TextOut(x,y+36, str);

	str=" 점수 :  " + P1Score;
	x=350;
	y=10;
	pDC->BitBlt( x,y, 30, 32, &dcMemory, charX2,0, SRCCOPY);
	pDC->TextOut(x+33,y+2, str);

	str=" 점수 :  " + P2Score;
	x=430;
	y=78;
	pDC->BitBlt( x,y, 30, 32, &dcMemory, charX3,0, SRCCOPY);
	pDC->TextOut(x+33,y+2, str);
	
	m_P1score=MyScore;
	m_P2score=P1Score;
	m_P3score=P2Score;
	UpdateData(false);

	ReleaseDC(pDC);
}	



void CGameView::PrepareNewGame()
//새로운 한 판 준비
{
	int  count=0;
	m_Sound.PlaySounds(START);
	CString str;
	m_TurnCount=0;

	MyPae.LightList.RemoveAll();
	MyPae.BeltList.RemoveAll();
	MyPae.FoolList.RemoveAll();
	MyPae.SkinList.RemoveAll();
	P1Pae.LightList.RemoveAll();
	P1Pae.BeltList.RemoveAll();
	P1Pae.FoolList.RemoveAll();
	P1Pae.SkinList.RemoveAll();
	P2Pae.LightList.RemoveAll();
	P2Pae.BeltList.RemoveAll();
	P2Pae.FoolList.RemoveAll();
	P2Pae.SkinList.RemoveAll();

	Pan.Hidden.RemoveAll();

	P1Score="";
	P2Score="";
	MyScore="";
	MyPae.Go=0;
	P1Pae.Go=0;
	P2Pae.Go=0;
	MyPae.Blood=0;
	P1Pae.Blood=0;
	P2Pae.Blood=0;

	i_wanna_leave_this_room=false;

	Invalidate(FALSE);
//	SendMessage(WM_PAINT);
}

void CGameView::CheckBlood(int Who)
//게임 시작시 흔들었나 검사
//화면 처리는 ShowHidden()호출
{
	HWATOO_PAE* pPae;
	int matchcount, tempCard;
	CString str;
	switch (Who)
	{
		case 0:
			pPae=&MyPae;
			str="지가요 ";
			break;
		case 1:
			pPae=&P1Pae;
			str="플레이어1가 ";
			break;
		case 2:
			pPae=&P2Pae;
			str="플레이어2가 ";
	}

	for(int k=0;k<6; k++)
	{
		tempCard=pPae->Hand[k];

		matchcount=0;
		for(int j=k+1; j < 7; j++)
		{
			if (m_card[tempCard].Kind==m_card[pPae->Hand[j]].Kind)
			{
				matchcount++;
						
				if (matchcount ==2)
				{
					ShowHidden(Who, tempCard);
					pPae->Blood=1;
				}

				if (matchcount==3)
				{
					ShowHidden(Who,tempCard);
				}
			}
		}
	}	
}

void CGameView::ShowHidden(int Who, int cardnumber)
//흔들거나 총통(보스)일때
{
	HWATOO_PAE* pPae;
	CBitmap bitmap;
	CDC* pDC=GetDC();
	CDC dcMemory;
	bitmap.LoadBitmap(IDB_HWATOO);
	dcMemory.CreateCompatibleDC(pDC);
	dcMemory.SelectObject(&bitmap);
	int pointX, pointY, tempcard;

	CGodoriDoc* pDoc=(CGodoriDoc*)GetDocument();
	ASSERT_VALID(pDoc);
	int x, y, count;
	CString str;

	switch (Who)
	{
		case 0:
			pPae=&MyPae;
			pointX=10;
			pointY=440;

			break;
		case 1:
			pPae=&P1Pae;
			pointX=10;
			pointY=10;
			break;
		case 2:
			pPae=&P2Pae;
			pointX=450;
			pointY=10;
	}
	
	m_card[49].x=176;
	m_card[49].y=344;
	x=pointX;
	y=pointY;
	

	for(int i=0; i<7; i++)
	{
		if (m_card[pPae->Hand[i]].Kind!=m_card[cardnumber].Kind)
		{
			tempcard =49;
		}
		else
		{
			tempcard=pPae->Hand[i];
			count++;
		}

		if (Who !=0)	//내가 아닐때만 그려줌
		{
			pDC->BitBlt(pointX + (i* 48), pointY , 44, 68, &dcMemory, m_card[tempcard].x, m_card[tempcard].y, SRCCOPY);
		}
	}

	if (count==3)		//흔들었을 때
	{
		str="흔들었어요";
		pDC->TextOut(x,y+36, str);
	}

	if (count==4)
	{
		str="보스에요";
		pDC->TextOut(x,y+36, str);
	}
	ReleaseDC(pDC);
}


void CGameView::DrawTurn()
{
/*
	CRect* rect, *prevrect;



	if (m_Order==m_TurnCount%3)		//내 차례
	{
		prevrect->SetRect(445,5,791,83);
		rect->SetRect(5,435,351,513);
//		rect->left=445;
//		rect->top=5;
//		rect->right=791;
//		rect->bottom=83;
	}	

	if (m_Order==(m_TurnCount+1)%3)	//나 다음차례
	{
		prevrect->SetRect(5,435,351,513);
		rect->SetRect(5,5,351,83);
	}

	if (m_Order==(m_TurnCount+2)%3)	//고담 차례
	{
		prevrect->SetRect(5,5,351,83);
		rect->SetRect(445,5,791,83);
	}

	CPen cPen, *oldPen;	
	CDC *pDC=GetDC();

	cPen.CreatePen(PS_SOLID, 7, RGB(255,255,255));
	oldPen=pDC->SelectObject(&cPen);
	pDC->Rectangle(rect);
	pDC->SelectObject(oldPen);
	cPen.DeleteObject();

	cPen.CreatePen(PS_SOLID, 7, RGB(0,168,84));
	oldPen=pDC->SelectObject(&cPen);
	pDC->Rectangle(prevrect);
	pDC->SelectObject(oldPen);


	cPen.DeleteObject();
	ReleaseDC(pDC);
*/
}


void CGameView::ShowMessage(int Who, int tempCode)
//고,스톱시 화면에 보여줌
{
	int x, y;

	CBitmap bitmap;
	CDC* pDC=GetDC();
	CDC dcMemory;

	switch (Who)
	{
	case 0:
		x=10;
		y=440;
		break;
	case 1:
		x=10;
		y=10;
		break;
	case 2:
		x=450;
		y=10;
	}
	
	switch (tempCode)
	{
	case GAME_GO:
		bitmap.LoadBitmap(IDB_GO);
		break;
	case GAME_STOP:
		bitmap.LoadBitmap(IDB_STOP);
	}

	dcMemory.CreateCompatibleDC(pDC);
	dcMemory.SelectObject(&bitmap);
	pDC->BitBlt(x,y, 88, 68, &dcMemory, 0,0, SRCCOPY);

	ReleaseDC(pDC);
}

void CGameView::StealCard(int Who)
//카드 뺏어옴
{
	HWATOO_PAE* pPae;
	HWATOO_PAE* from1Pae;
	HWATOO_PAE* from2Pae;
	POSITION pos;
	int count, i,j;
	CString str;

	switch (Who)
	{
	case 0:
		pPae=&MyPae;
		from1Pae=&P1Pae;
		from2Pae=&P2Pae;
		break;
	case 1:
		pPae=&P1Pae;
		from1Pae=&MyPae;
		from2Pae=&P2Pae;
		break;
	case 2:
		pPae=&P2Pae;
		from1Pae=&P1Pae;
		from2Pae=&MyPae;
		break;
	}
	
	count=from1Pae->SkinList.GetCount();
	
	if (count != 0)
	{
		pos=from1Pae->SkinList.GetTailPosition();

		for (j=0; j<count; j++)
		{
			i=atoi(from1Pae->SkinList.GetAt(pos));

			if(m_card[i].Type != 5)
			{
				if (count==1)
				{
					from1Pae->SkinList.RemoveAll();
				}
				else
				{
					from1Pae->SkinList.RemoveAt(pos);
				}

				str.Format("%d",i);
				pPae->SkinList.AddTail(str);
				break;
			}
		}
	}
	
	count=from2Pae->SkinList.GetCount();
	
	if (count != 0)
	{
		pos=from2Pae->SkinList.GetTailPosition();

		for (j=0; j<count; j++)
		{
			i=atoi(from2Pae->SkinList.GetPrev(pos));

			if(m_card[i].Type != 5)
			{
				if (count==1)
				{
					from2Pae->SkinList.RemoveAll();
				}
				else
				{
					from2Pae->SkinList.RemoveAt(pos);
				}
				str.Format("%d",i);
				pPae->SkinList.AddTail(str);
				break;
			}
		}
	}
	Invalidate(false);
	SendMessage(WM_PAINT);
}

void CGameView::EndGame(int Who)
//게임 끝냄
{
	m_OnPlay=false;		//게임중 코드 끝남 표시
	
	switch (Who)
	{
	case 0:
		m_Order=0;
		break;
	case 1:
		m_Order=2;
		break;
	case 2:
		m_Order=1;
	}

	if (m_Order==0)
	{
		m_StartBtn.EnableWindow(true);
	}
	else
	{
		m_StartBtn.EnableWindow(false);
	}
}

int CGameView::CheckRestCard()
//판에 패 얼마나 남았나 리턴해줌
{
	int rest;
	rest=Pan.Hidden.GetCount();
	return rest;
}

int CGameView::CheckShown()
//싹쓸이면 0, 아니면 1반환
{
	int count=0;
	for(int i=0; i<12; i++)
	{
		if (Pan.Shown[0][i]!=0)
		{
			count++;
			break;
		}
	}
	if (count==0) 
	{
		return 0;
	}
	else
	{
		return 1;
	}
}

void CGameView::QuitRoom()
//방 나가는 것 처리
//한 판에 끝나면 나가게 처리
{
	CMainFrame* pMain = (CMainFrame*)AfxGetMainWnd();
	CChildFrame* pChild =(CChildFrame*)pMain->GetActiveFrame();
	CGodoriDoc* pDoc=(CGodoriDoc*) pChild->GetActiveDocument();
	CData data;

//	int response=AfxMessageBox("게임을 마칩니다",MB_YESNO);
//	AfxMessageBox("게임을 마칩니다");	
//	if (response == IDYES)
//	{
		data.m_Code = REQUEST_OUT;
		pDoc->SendData(data);
//	}
}

void CGameView::OnQuit() 
//방 나가는 것 신청
{
	i_wanna_leave_this_room=true;
}
