#if !defined(AFX_GAMEVIEW_H__68404934_37C6_11D2_B215_0020AFE682A2__INCLUDED_)
#define AFX_GAMEVIEW_H__68404934_37C6_11D2_B215_0020AFE682A2__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// GameView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CGameView form view

#ifndef __AFXEXT_H__
#include <afxext.h>
#endif

#include "Play.h"

typedef struct SCARD
{
	int Kind;			// 1-12  화투 월
	int Type;			// 1-4   광-피 구분
	int x;				// 화투폰트에 있는 화투장 위치
	int y;				// 화투폰트에 있는 화투장 위치
}MY_CARD;

typedef struct PAE			//플레이어 패
{
	UINT Order;				//선 (순서)
	int Go;					//고스톱 여부
	int Blood;				//피박 여부
	CStringList LightList;	//광 
	CStringList FoolList;	//멍텅구리
	CStringList BeltList;	//띠
	CStringList SkinList;	//피
	int Hand[7];			//손에 든 패
}HWATOO_PAE;

typedef struct PAN			//판
{
	CStringList Hidden;		//숨겨진 패
	int Shown[4][12];		//깔린 패
}HWATOO_PAN;




class CGameView : public CFormView
{
protected:

	DECLARE_DYNCREATE(CGameView)

// Form Data
public:
	//{{AFX_DATA(CGameView)
	enum { IDD = IDD_GAMEVIEW };
	CStatic	m_P3pic;
	CStatic	m_P2pic;
	CStatic	m_P1pic;
	CButton	m_StartBtn;
	CString	m_P1score;
	CString	m_P2score;
	CString	m_P3score;
	CString	m_P1status;
	CString	m_P2status;
	CString	m_P3status;
	//}}AFX_DATA

// Attributes
public:
	CGameView();           // protected constructor used by dynamic creation
// Operations
public:
	int TwoCard;
	int OneCard;
	BOOL i_wanna_leave_this_room;
	void QuitRoom();
	int CheckShown();
	int CheckRestCard();
	void EndGame(int Who);
	void StealCard(int Who);
	void ShowMessage(int Who, int tempCode);
	void DrawTurn();
	void ShowHidden(int Who, int cardnumber);
	void CheckBlood(int Who);
	int m_TurnCount;
	CPlay m_Sound;
	int m_Order;
	int m_2PlayCode;
	CPtrList ptr;
	HWATOO_PAE P2Pae;
	HWATOO_PAE P1Pae;
	HWATOO_PAE MyPae;
	HWATOO_PAN Pan;
	MY_CARD m_card[50];
	int m_EighthCard;
	int m_SeventhCard;
	int m_SixthCard;
	int m_FifthCard;
	BOOL m_OnPlay;			//게임상태 코드 true-게임중, false-게임중아님
	CString P2Score;		//플레이어 2 점수
	CString P1Score;		//플레이어 1 점수
	CString MyScore;		// 내 점수
	int m_OrderCount;		// 순서 카운트
	int m_FourthCard;		//네번째 카드
	int m_ThirdCard;		//세번째 카드
	int m_SecondCard;		//두번째 카드
	int m_FirstCard;		//첫번째 카드
	int m_PlayCode;			//플레이코드
	void PrepareNewGame();
	void DrawScore();
	void GetScore(int Who);
	void PaintTurnCard(int cardnumber);
	void ArrangeCard();
	void GetMyPaeRect();
	void RemoveCard(int cardnumber);
	void MoveCard(int* matchcount, int* matchplace, int cardnumber);
	int  CheckCard(int* matchplace, int cardnumber);
	void DrawPan();
	void DrawFamily(int Who);


	void PlaceCard(int Who, int PlayCode, int FirstCard, int SecondCard, int ThirdCard, int FourthCard, int FuckCode);
	void DealCard(int Who, int cardnumber);

	void SetPan();
	void PlayCard(int Who);
	void DisplayCard();
	void DistributeCard();
	void SetCard();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGameView)
	public:
	virtual BOOL Create(LPCTSTR lpszClassName, LPCTSTR lpszWindowName, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID, CCreateContext* pContext = NULL);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual void OnDraw(CDC* pDC);
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CGameView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CGameView)
	afx_msg void OnButton3();
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnQuit();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GAMEVIEW_H__68404934_37C6_11D2_B215_0020AFE682A2__INCLUDED_)
