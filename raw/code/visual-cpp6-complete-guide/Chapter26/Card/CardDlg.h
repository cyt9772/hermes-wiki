#pragma once


#include "DigitalPanel.h"
/////////////////////////////////////////////////////////////////////////////
// CCardDlg dialog

class CCardDlg : public CDialog
{
public:
	CCardDlg(CWnd* pParent = NULL);   // standard constructor
	
	enum { IDD = IDD_CARDDLG };
	CButton	m_ctrlPlay;
	CButton	m_ctrlStand;
	CButton	m_ctrlHit;

	protected:
	virtual void DoDataExchange(CDataExchange* pDX);

protected:
	/***********************************************************
					멤버 함수들
	***********************************************************/
	void GiveCard(BOOL bMan);	  				// 카드를 나누어 주기
	void DrawCard(int nCard, int x, int y);  	// 카드 그리기
	void LoseGame();							// 게임에 진 경우 호출됨
	void WinGame();								// 게임에 이긴 경우 호출됨
	void DoComputer();							// 컴퓨터에 카드를 줌
	void DistributeCard();						// 카드를 한장씩 분배
	void CalcScore(int *nCard, int &nNum, int &nScore); // 점수 계산

	/***********************************************************
					멤버 변수들
	***********************************************************/
	// 게임 상태 변수
	int m_nWin;					// 현재 가지고 있는 금액
	int m_nSequence;			// 게임 진행 상태
	int m_nManNum;				// 가진 카드 수 (사람)
	int m_nComputerNum;			// 가진 카드 수 (컴퓨터)
	int m_nManScore;			// 점수 (사람)
	int m_nComputerScore;		// 점수 (컴퓨터)
	int m_nManCard[10];			// 가지고 있는 카드 (사람)
	int m_nComputerCard[10];	// 가지고 있는 카드 (컴퓨터)
	BOOL m_bReleased[52];		// 나누어진 카드를 체크
	
	// 비트맵 변수
	CBitmap m_bmpCard;				// 카드
	CBitmap m_bmpCardMask;			// 카드 마스크
	CBitmap m_bmpBackground;		// 배경
	CBitmap m_bmpLose;				// 졌음
	CBitmap m_bmpWin;				// 이겼음

	// 숫자 판넬
	CDigitalPanel m_ManPanel;		// 점수 (사람)
	CDigitalPanel m_ComputerPanel;	// 점수 (컴퓨터)
	CDigitalPanel m_WinPanel;		// 현재 가지고 있는 금액

	/***********************************************************
				메시지 핸들러 함수들
	***********************************************************/	
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnHit();
	afx_msg void OnPlay();
	afx_msg void OnStand();
	DECLARE_MESSAGE_MAP()
};

