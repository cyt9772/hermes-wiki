#pragma once

#include "DigitalPanel.h"

class CUndoInfo;

class CSameGameDlg : public CDialog
{
public:
	CSameGameDlg(CWnd* pParent = NULL);
	virtual ~CSameGameDlg();

	enum { IDD = IDD_SAMEGAME_DIALOG };

protected:
	virtual void DoDataExchange(CDataExchange* pDX);

	/*********************************************************
					멤버 함수
	*********************************************************/
public:
	// 게임 진행에 관한 함수들
	void NewGame();							// 새 게임
	int CountTiles();						// 점수 계산
	void SetUndoInfo();						// Undo 정보 저장
	BOOL CheckForWin();						// 블록을 모두 깼는지 확인
	BOOL CheckForStuck();					// 더 이상 깰 블록이 없는지 확인
	void GameOver();						// 게임 종료

	// 블록 처리에 관한 함수들
	void CheckBreakable();					// 깰 수 있는 블록을 찾기
	void ClearBlocks();						// 깨진 블록 없애기
	BOOL ShiftBlocks();						// 세로 줄이 없어졌을 때 좌로 이동
	BOOL FindMatchingBlocks(int nTileY, int nTileX);
											// 인접한 블록들 중 같은 모양의 블록 찾기

	// 화면 표시에 관한 함수들
	void Update();							// 블록 전체 다시 그리기
	void Update(int nTileY, int nTileX);	// 지정된 블록 그리기
	void SetScore();						// 점수 표시
	void SetTilesLeft();					// 남은 블록의 개수 표시
	void ShowMatchingBlock(BOOL bRecover);	// 깰 수 있는 블록 표시

	/*********************************************************
					멤버 변수
	*********************************************************/
	// 이미지 및 아이콘
	HICON m_hIcon;							// 프로그램 아이콘
	CBitmap m_Image;						// 블록 이미지

	// Undo를 위한 변수들
	int m_nUndoLevel;						// Undo 스택의 깊이
	int m_nCurUndoLevel;					// Undo 스택의 포인터
	CUndoInfo *m_UndoInfo;					// Undo 스택을 저장하는 클래스

	// 블록 처리를 위한 변수들
	BOOL m_bBreakable;						// 깨질 블록이 있는가
	int m_nFurthestLeft;					// 다시 그려져야 할 가장 왼쪽 블록
	int m_nFurthestRight; 					// 다시 그려져야 할 가장 오른쪽 블록
	int m_nFurthestTop; 					// 다시 그려져야 할 가장 위쪽 블록
	int m_nFurthestBottom; 					// 다시 그려져야 할 가장 아래쪽 블록
	int m_nTotalMatches;					// 깨질 블록의 개수
	int m_nOldTileX;						// 마우스의 이전 위치 (x 좌표)
	int m_nOldTileY;						// 마우스의 이전 위치 (y 좌표)
	BYTE m_byCurTarget;						// 현재 마우스 위치의 블록 종류
	BYTE **m_byTiles;						// 블록의 배열
	BYTE **m_byMask;						// 깨질 블록을 저장할 배열

	// 프로그램 정보 저장
	int m_nScore;							// 현재 점수
	int m_nTilesLeft;						// 남은 블록의 개수
	int m_nTilesMax;						// 블록의 종류 수
	int m_nTileSize;						// 블록 하나의 크기 (정 사각형)
	int m_nTileWidth;						// 블록의 가로 개수
	int m_nTileHeight;						// 블록의 세로 개수
	int m_nImage;							// 블록 이미지의 종류

	// 순위 표시를 위한 변수들
	CString m_strRank[10];					// 1등부터 10등까지 이름 저장
	int m_nRank[10];						// 1등부터 10등까지 점수 저장

	// 디지털 숫자판 클래스
	CDigitalPanel m_ScorePanel;				// 점수 표시
	CDigitalPanel m_TileLeftPanel;			// 남은 블록 표시

	/*********************************************************
		메시지 처리기 함수
	*********************************************************/
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnRedo();
	afx_msg void OnUndo();
	afx_msg void OnNewgame();
	afx_msg void OnLoadtile();
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
	afx_msg void OnRanking();
	afx_msg void OnChangeImage();
	afx_msg void OnHelp();
	DECLARE_MESSAGE_MAP()
};
