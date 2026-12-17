#ifndef _CDAUDIO_H
#define _CDAUDIO_H

#include <mmsystem.h>
class CCDAudio : public CObject
{
public:
	BOOL	Open();  // CD 오디오 장치 오픈
	void	Close(); // 오픈된 디바이스 닫음
	BOOL	Play(BYTE nTrack, CWnd* pWnd); // 설정된 트랙 재생
	void	RePlay(); // 현재 위치에서 다시 재생
	void	Pause(); // 일시 중지
	void	Stop();  // 정지
	void	Eject(); // CD 꺼냄 

	// 각종 정보를 얻는 헬퍼 함수
	DWORD	GetNumberOfTracks(); // CD의 트랙수
	BOOL	IsMedia(); // CD가 있는지 판단
	BOOL	IsPlaying(); 
	void	GetTotalLength(int& nMinutes, int& nSeconds); // CD의 전체 길이(시간) 얻음
	void	GetCurPos(int& nTrack, int& nMinutes, int& nSeconds);
	void	GetTrackLength(int nTrack, int& nMinutes, int& nSeconds); // 설정된 트랙의 길이(시간) 얻음
	void    DisplayError(DWORD error); // 에러 메시지 출력
	CCDAudio();  // 생성자
	~CCDAudio(); // 소멸자

protected:
	CWnd*	m_pWnd;		// MM_MCINOTIFY 메시지를 받을 윈도우의 객체 포인터
	MCIDEVICEID	    dwDeviceID; 	// 디바이스 ID
	MCI_PLAY_PARMS  mciPlay;
};

#endif
