#pragma once

class CBacteriaDlg : public CDialog
{
public:
	CBacteriaDlg(CWnd* pParent = NULL);

	enum { IDD = IDD_Bacteria_DIALOG };
protected:
	virtual void DoDataExchange(CDataExchange* pDX);
	BOOL m_bNetwork;		// 현재 네트워크 모드인지 나타냄
	CServerSocket m_ServerSocket;
	CDataSocket m_DataSocket;

protected:
	/**************************************************
					멤버 함수들
	/*************************************************/

	// 타이머에서 호출되는 함수들
	void Changing();	// 세균이 상대방으로 동화되는 모습을 그려줌
	void Blink();		// 세균이 움찔거리는 모습을 그려줌

	// 화면을 그리는 함수들
	void ReDrawAllBlock();			// 모든 세균을 다시 그림
	void DrawBlock(int x, int y);	// 지정된 세균 하나를 그려줌
	void DrawBack();				// 배경 그리기
	void Score();					// 점수 표시

	// 게임진행에 관한 함수들
	void InitGame();				// 게임 초기화
	void Computer();				// 컴퓨터의 이동을 결정함
	BOOL LegalMove(int x, int y);	// 움직일 수 있는 위치인지 확인
	int GetOtherType(int m_curType);// 상대방 타입을 얻음

	// 게임 상태를 체크하는 함수들
	BOOL CheckGameOver();			// 게임이 끝났는지 체크함
	void GameOver();				// 게임이 끝난 경우 호출됨
	void IfJump();					// 두 칸을 움직인 경우 이동을 시킴
	BOOL CheckAble(int curType);	// 선택된 세균이 움직일 수 있는 것인지 확인

	/******************************************************
					멤버 변수들
	*******************************************************/
	int m_nGame[10][10];	// 게임판의 점령 상태
	int m_nActStatus;		// 선택 모드인지 이동 모드인지 설정
	int m_nCurType;			// 현재 세균 타입
	int m_waitCount;		// 애니메이션 카운트
	int m_countComputer;	// 컴퓨터의 세균 수
	int m_countHuman;		// 사람의 세균 수
	int m_selectY;			// 선택된 점 y좌표
	int m_selectX; 			// 선택된 점 x좌표
	int m_newY;				// 새로 움직일 위치 y좌표
	int m_newX;				// 새로 움직일 위치 x좌표

	// 점수에 따른 순위 저장
	int m_nPrevScore[10];
	CString m_strPrevName[10];

	// 비트맵
	CBitmap m_bmpScore, m_bmpScoreBoard;		// 점수판
	CBitmap m_bmpBlinkComputer, m_bmpChangeCTM;	// 컴퓨터
	CBitmap m_bmpBlinkMan, m_bmpChangeMTC;		// 사람
	HICON m_hIcon;

	/********************************************************
				메시지 핸들러 함수들
	********************************************************/
	virtual BOOL OnInitDialog();
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnPaint();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnNewGame();
	afx_msg HCURSOR OnQueryDragIcon();

	afx_msg void OnConnect();
	afx_msg LRESULT OnAccept(WPARAM wParam, LPARAM lParam);
	afx_msg LRESULT OnReceive(WPARAM wParam, LPARAM lParam);

	DECLARE_MESSAGE_MAP()
};
