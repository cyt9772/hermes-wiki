#pragma once

#include "ServerSocket.h"
#include "DataSocket.h"

class COthelloDlg : public CDialog
{
public:
	COthelloDlg(CWnd* pParent = NULL);
	enum { IDD = IDD_OTHELLO_DIALOG };
protected:
	virtual void DoDataExchange(CDataExchange* pDX);

	/*********************************************************
							멤버 함수
	*********************************************************/
public:
	void ChangeStone();					// 화면 표시에 관한 함수
	void ShowCurType();
	void DrawBackground();				// 배경 이미지를 그리는 함수
	void DrawObject(int y, int x);
	void RealDrawObject(int y, int x);	//x, y 좌표에 말을 그리는 함수
	void Score();						// 현재 점수를 계산하고 표시함

	// 게임 상태를 체크하기 위한 함수
	BOOL CheckForfeit(int nType);	
								// 말을 놓을 곳이 있는지 확인함
	BOOL CheckGameOver();		// 게임이 종료 되었는지 확인함

	// 게임 진행에 관련된 함수
	void InitGame();			// 게임을 초기화함
	BOOL LegalMove(int y, int x, int nType, BOOL bFlip);
								// 어떤 위치에 말을 놓을 수 있는지 확인함
	void Forfeit();				// 말을 놓을 곳이 없을 경우 메세지를 출력하고 차례를 상대방에게 넘김
	void GameOver();			// 게임 종료시 이긴 사람을 판가름
	BOOL Computer();			// 컴퓨터가 말을 놓을 자리를 결정함

	int GetOtherType(int nType);// 다음 차례의 말의 타입을 얻는 함수
	int GetNext(int nType);		// 말이 변하는 다음 과정을 얻는 함수 

	/*********************************************************
							멤버 변수
	*********************************************************/
protected:
	// 아이콘 및 그림
	HICON m_hIcon;				// 프로그램의 아이콘
	CBitmap m_bmpRed;
	CBitmap m_bmpGreen;
	CBitmap m_bmpBack;			// 배경 이미지
	CBitmap m_bmpP[8];			// 말 이미지
	CBitmap m_bmpM[8];			// 말의 마스크 이미지
	CBitmap m_bmpScore;			// 숫자 이미지

	// 게임 상태 변수
	int m_nCurType;				// 현재 말의 타입
	int m_nGame[10][10];			// 말판의 상태
	int m_nAnim;
	int m_nIncrease;

	CString m_strRank[10];
	int m_nRank[10], m_nRank2[10];

	/*********************************************************
						메시지 처리기 함수
	*********************************************************/
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnDestroy();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnNewgame();
	afx_msg void OnRank();
	afx_msg void OnSound();
	DECLARE_MESSAGE_MAP()

	/********************************************************
				네트워크 기능
	********************************************************/
	BOOL m_bNetwork;		// 현재 네트워크 모드인지 나타냄
	CServerSocket m_ServerSocket;
	CDataSocket m_DataSocket;
	afx_msg void OnConnect();
	afx_msg void OnMessage();
	afx_msg LRESULT OnAccept(WPARAM wParam, LPARAM lParam);
	afx_msg LRESULT OnReceive(WPARAM wParam, LPARAM lParam);
};

