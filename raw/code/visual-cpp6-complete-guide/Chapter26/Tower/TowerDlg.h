#pragma once


class CTowerDlg : public CDialog
{
public:
	CTowerDlg(CWnd* pParent = NULL);
	enum { IDD = IDD_TOWER_DIALOG };

protected:
	virtual void DoDataExchange(CDataExchange* pDX);

	/*********************************************************
					멤버 함수
	*********************************************************/
	// 게임 진행에 관한 함수
	void MakeMemoryBitmap();	// 메모리 비트맵 생성
	void InitializeBack();		// 메모리 비트맵에 이미지 생성
	void InitializeBar();		// 바 초기화
	void GameOver();			// 게임 종료
	void Position();			// 꼬마의 좌표 계산
	void Draw();				// 애니메이션
	void Power();				// 현재 파워를 화면에 표시
	void InitPower();			// 파워를 0으로 만듦
	void Energy();				// 현재 에너지를 화면에 표시
	void ShowStage();			// 현재 레벨을 화면에 표시
	void Scroll(int nAmount);	// 화면 스크롤
	void Scrolling();			// 화면 스크롤


	/*********************************************************
					멤버 변수
	*********************************************************/
	// 플레그 변수들
	BOOL m_bFlying;		// 공중에 떠 있는 상태?
	BOOL m_bPower;		// 파워가 증가하고 있는 상태?
	BOOL m_bInitial;	// 1층에 있는 상태?
	BOOL m_bGame;		// 게임 진행 중?
	BOOL m_bPause;		// 잠시 멈춤?
		
	int m_nLevel;		// 현재 레벨
	int m_nOldLevel;	// 이전 레벨
	int m_nScrollCount;	// 지금까지 스크롤된 총 레벨 수
	int m_nScroll;		// 현재 점프에 의해 스크롤 될 레벨 수
	int m_nBar[11]; 	// 바의 위치
	int m_nProperty[11];// 바의 속성
	int m_nX;			// 꼬마의 X 좌표
	int m_nY;			// 꼬마의 Y 좌표
	int m_nOldX;		// 꼬마의 이전 X 좌표
	int m_nOldY;		// 꼬마의 이전 Y 좌표
	int m_nPolar;		// 꼬마의 이동 방향
	int m_nImage;		// 꼬마 이미지의 애니메이션 카운트
	int m_nEnergy;		// 에너지
	int m_nPower;		// 파워
	int m_nOldPower;	// 이전 파워
	int m_nJJ;			// 스프링의 상태

	// 비트맵 및 아이콘
	CBitmap m_bmDigit;	// 숫자
	CBitmap m_bmEnergy;	// 에너지
	CBitmap m_bmRR;		// 오른쪽으로 회전하는 로울러
	CBitmap m_bmLL;		// 왼쪽으로 회전하는 로울러
	CBitmap m_bmJJ;		// 스프링
	CBitmap m_bmGame;	// 배경
	CBitmap m_bmMan;	// 꼬마 아이콘
	CBitmap m_bmManMask;// 꼬마 아이콘의 마스크
	CBitmap m_bmPower;	// 파워
	CBitmap m_bmPane;	// 판넬
	CBitmap m_bmFloor;	// 마루 바닥
	CBitmap m_bmBar;	// 바
	CBitmap m_bmIcon;	// 꼬마 아이콘을 저장하는 메모리 비트맵
	CBitmap m_bmBack;	// 배경을 저장하는 메모리 비트맵
	HICON m_hIcon;		// 프로그램 아이콘

	// 순위 표시를 위한 변수들
	CString m_strRank[10];	// 1등부터 10등까지 이름 저장
	int m_nRank[10];		// 1등부터 10등까지 점수 저장

	/*********************************************************
		메시지 처리기 함수
	*********************************************************/
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnKeyUp(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnNewGame();
	afx_msg void OnPause();
	afx_msg void OnSound();
	afx_msg void OnRank();
	DECLARE_MESSAGE_MAP()
};
