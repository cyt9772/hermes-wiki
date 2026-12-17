// MainFrm.h : interface of the CMainFrame class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MAINFRM_H__69C0D5A9_5EE6_11D2_866C_D445DD818331__INCLUDED_)
#define AFX_MAINFRM_H__69C0D5A9_5EE6_11D2_866C_D445DD818331__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
#include "cdddib.h"
#include "cmydd.h"
#include "csprite.h"
#include "cwave.h"
#include "cdirsnd.h"
#include "Tile.h"
class CMainFrame : public CFrameWnd
{
public: // create from serialization only
	CMainFrame();
	DECLARE_DYNAMIC(CMainFrame)

// Attributes
public:
	CMyDirDraw* pDirDraw;	//다이렉트 드로우 객체 포인터

	CDirSound* pDirSound;	//다이렉트 사운드 객체 포인터

	CDDDib* pDib;			//비트맵 관리 클래스 객체 포인터

    CTile* m_pTile;			//배경화면조각(타일)관리클래스 객체 포인터

	//스프라이트 관련 클래스 객체 포인터들
	CSprite* FSprite;		//주인공 스프라이트
	CSprite* ESprite;		//적스프라이트
	CSprite* pHuman;		//인간 스프라이트
	
	CSprite* pML;			//주 스프라이트의 서쪽 방향 미사일
	CSprite* pMR;			//주 스프라이트의 동쪽 방향 미사일
	
	CSprite* pEMR;			//적 스프라이트의 동쪽 방향 미사일
	CSprite* pEMRU;			//적 스프라이트의 동북쪽 방향 미사일
	CSprite* pEMRD;			//적 스프라이트의 동남쪽 방향 미사일

	CSprite* pEML;			//적 스프라이트의 서쪽 방향 미사일
	CSprite* pEMLU;			//적 스프라이트의 서북쪽 방향 미사일
	CSprite* pEMLD;			//적 스프라이트의 서남쪽 방향 미사일
	
	CSprite* pEMU;			//적 스프라이트의 북쪽 방향 미사일
	CSprite* pEMD;			//적 스프라이트의 남쪽 방향 미사일
	
	
	
	BOOL m_bFaceL;			//주 스프라이트가 왼쪽을 향하고 있는가?
	BOOL m_bEFaceR;			//적 스프라이트가 오른쪽을 향하고 있는가?
	BOOL ddok;
	BOOL exit;
	BOOL setupOK;
	BOOL m_active;
	
	
	BOOL DownKey;			//아래쪽 방향키가 눌렸는가?
	BOOL UpKey;				//위쪽 방향키가 눌렸는가?
	BOOL RightKey;			//오른쪽 방향키가 눌렸는가?
	BOOL LeftKey;			//왼쪽 방향키가 눌렸는가?
	BOOL m_bFire;			//미사일(스페이스바)가 눌렸는가?
	
	//각종 사운드 버퍼를 표시하는 인덱스
	UINT dissolveBufferNum;
	UINT boomSndNum;
	UINT fireSndNum;
	UINT fire2SndNum;
	UINT hurtSndNum;
	UINT humanSndNum;
	UINT lafSndNum;
	UINT strikeSndNum;
	UINT rainBufferNum;
	UINT backBufferNum;


	//점수나 시간을 표시하기 위한 다이렉트드로우 표면을 나타내는 인덱스
	UINT Digit;

	//주 스프라이트의 방향을 나타내는 인덱스
	int Direction;
	//시간 설정을 위한 변수
	int Interval;
	//게임시간
	int Time;
	//게임점수
	int YourPoint;
// Operations
public:
	void DisplayNumber(char* s,int x,int y);	//점수 및 시간을 표시한다.
	void ModifyMPosition(int x,int y);	//미사일의 위치를 조정한다.
	BOOL TileInit();			//배경 화면 조각(타일)을 초기화한다.
	void Reset();				//게임 데이터 초기화
	BOOL IsContact();			//충돌 검사1	
	BOOL SpriteInit();			//스프라이트 초기화
	BOOL RenderNextFrame(void);	//애니메이션 구현 및 각종 처리 루틴
	BOOL InitSound();			//사운드 초기화
	UINT LoadSound(char* fileName);	//사운드 로드
	BOOL InitGraphics();			//다이렉트 드로우 초기화
	BOOL IsHit(CSprite * pSprite1, CPoint p1, 
		CSprite * pSprite2, CPoint p2);	//충돌 검사2

	

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMainFrame)
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMainFrame();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

// Generated message map functions
protected:
	//{{AFX_MSG(CMainFrame)
	afx_msg void OnDestroy();
	afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnKeyUp(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnTimer(UINT nIDEvent);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAINFRM_H__69C0D5A9_5EE6_11D2_866C_D445DD818331__INCLUDED_)
