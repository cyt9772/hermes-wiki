#pragma once

class CHexaDlg : public CDialog
{
public:
	CHexaDlg(CWnd* pParent = NULL);	
	enum { IDD = IDD_HEXA_DIALOG };
	virtual BOOL PreTranslateMessage(MSG* pMsg);

protected:
	virtual void DoDataExchange(CDataExchange* pDX);

	/*********************************************************
					멤버 함수
	*********************************************************/
	// 게임 진행에 관한 함수
	void GameOver();						// 게임 종료
	BOOL VCheck();							// 세로 방향 블록 체크
	BOOL HCheck();							// 가로 방향 블록 체크
	BOOL D2Check();							// 대각선 방향 블록 첵크
	BOOL D1Check();							// 대각선 방향 블록 첵크
	void DropBlockSet();					// 블록을 아래로 떨어뜨림
	void ShiftBlockSet( int dir );			// 블록의 배열을 회전
	void UpdateHexMap();					// 깨질 블록을 실제로 삭제
	BOOL BlockDown();						// 깨진 블록을 아래로 메꿈
	void ClearEraseMap();					// 깨질 블록에 대한 정보 초기화

	// 화면 표시에 관한 함수
	void ShowScore();						// 점수 표시
	void ShowLevel();						// 레벨 표시
	void PutNum( int x, int y, int num );	// 숫자 표시
	void DeleteBlocks();					// 블록을 지움
	void ShowNext();						// 다음에 나올 블록을 표시
	void EraseBlockSet();					// 블록 집합을 지움
	void EraseBlock( int x, int y );		// 블록 하나를 지움
	void PutBlockSet();						// 블록 집합을 표시
	void PutBlock( int x, int y, char ID ); // 블록 하나를 표시
	void PutBKImg();						// 배경 이미지 복원
	void InitBlockSet();					// 블록을 무작위로 초기화

protected:
	/*********************************************************
					멤버 변수
	*********************************************************/
	// 블록 정보 저장을 위한 변수들
	char m_CurSet[3];						// 현재 블록 집합
	char m_NextSet[3];						// 다음에 출력될 블록 집합
	char m_EraseMap[13][11];				// 깨질 블록에 대한 정보
	char m_HexMap[13][11];					// 현재 블록의 배치에 대한 정보

	// 프로그램 상태를 저장하기 위한 변수들
	int	m_nBX, m_nBY;						// 떨어지고 있는 블록의 좌표
	int	m_nRand;							// 블록의 종류
	int	m_nLevel;							// 레벨
	int	m_nScore;							// 점수
	int	m_nDelay;							// 속도
	int 	m_nGMode;						// 난이도

	// 플래그 변수들
	BOOL	m_bGame;						// 게임 진행 중
	BOOL	m_bNew;							// 새로 시작
	BOOL	m_bPause;						// 잠시 멈춤

	// 비트맵 및 아이콘
	CBitmap m_Block;						// 블록 이미지
	CBitmap m_BKImg;						// 배경 이미지
	CBitmap m_Num;							// 숫자 이미지
	HICON m_hIcon;							// 프로그램 아이콘

	// 순위 표시를 위한 변수들
	CString m_strRank[10];					// 1등부터 10등까지 이름 저장
	int m_nRank[10];						// 1등부터 10등까지 점수 저장

	/*********************************************************
		메시지 처리기 함수
	*********************************************************/
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();	
	afx_msg void OnKeyHelp();
	afx_msg void OnNewGame();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnDestroy();
	afx_msg void OnViewRank();
	afx_msg void OnAbout();
	afx_msg void OnEasy();
	afx_msg void OnNormal();
	afx_msg void OnHard();	
	DECLARE_MESSAGE_MAP()
};

