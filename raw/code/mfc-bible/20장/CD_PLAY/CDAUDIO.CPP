
#include "stdafx.h"
#include "cdaudio.h"

CCDAudio::CCDAudio()
{
}

CCDAudio::~CCDAudio()
{
}

/********************************************************
CD 오디오 장치를 연다. 장치의 시간 형식을 트랙, 분, 
초 단위로 설정한다. 
*********************************************************/

BOOL CCDAudio::Open()
{
	MCI_OPEN_PARMS mciOpen;
	mciOpen.lpstrDeviceType = (LPCSTR)MCI_DEVTYPE_CD_AUDIO;  // 디바이스 타입 상수를 설정한 경우
	// 	mciOpen.lpstrDeviceType = "CDAudio";  디바이스 이름을 설정한 경우 
	DWORD result = mciSendCommand(NULL, MCI_OPEN,
		MCI_OPEN_TYPE | MCI_OPEN_TYPE_ID | MCI_OPEN_SHAREABLE | MCI_WAIT, 
		(DWORD)(LPVOID)&mciOpen);
	DisplayError(result);

	if (!result) // 성공적으로 장치가 오픈되면
	{
		dwDeviceID = mciOpen.wDeviceID; // 디바이스 ID 설정
		// 장치의 시간 형식을 설정한다.
		MCI_SET_PARMS mciSetInfo;
		mciSetInfo.dwTimeFormat = MCI_FORMAT_TMSF;
		mciSendCommand(dwDeviceID, MCI_SET, MCI_SET_TIME_FORMAT | MCI_WAIT,
			(DWORD)(LPVOID)&mciSetInfo);
		return TRUE;
	}
	return FALSE;
}

/********************************************************
CD 오디오 장치를 닫는다. 
*********************************************************/

void CCDAudio::Close()
{
	DWORD result = mciSendCommand(dwDeviceID, MCI_CLOSE, MCI_WAIT, NULL);
	DisplayError(result);
}

/********************************************************
설정된 트랙부터 CD를 재생한다. 
*********************************************************/

BOOL CCDAudio::Play(BYTE nTrack, CWnd* pWnd)
{
	// 재생을 시작할 위치 설정
	mciPlay.dwFrom = MCI_MAKE_TMSF(nTrack, 0, 0, 0);
	mciPlay.dwCallback = (DWORD)m_pWnd->GetSafeHwnd(); // MM_MCINOTIFY 메시지를 받을 윈도우 핸들

	// 설정된 트랙부터 재생을 시작한다.
	DWORD result = mciSendCommand(dwDeviceID, MCI_PLAY,	MCI_FROM | MCI_NOTIFY,
			(DWORD)(LPVOID)&mciPlay);
	DisplayError(result);
	return TRUE;
}

/********************************************************
CD 재생을 중지한다.
*********************************************************/

void CCDAudio::Stop()
{
	 mciSendCommand(dwDeviceID, MCI_STOP, MCI_WAIT, NULL);
}

/********************************************************
CD 재생을 일시 중지한다.
*********************************************************/

void CCDAudio::Pause()
{
	mciSendCommand(dwDeviceID, MCI_PAUSE, MCI_WAIT, NULL);
}

/********************************************************
현재 위치에서 CD를 다시 재생한다.
*********************************************************/

void CCDAudio::RePlay()
{
	mciSendCommand(dwDeviceID, MCI_PLAY, MCI_NOTIFY, (DWORD)(LPVOID)&mciPlay); 
}

/********************************************************
CD를 꺼낸다.
*********************************************************/

void CCDAudio::Eject()
{
	mciSendCommand(dwDeviceID, MCI_SET, MCI_SET_DOOR_OPEN, NULL);
}

/********************************************************
CD의 트랙수를 얻는다.
*********************************************************/

DWORD CCDAudio::GetNumberOfTracks()
{
	MCI_STATUS_PARMS mciStatus;
	mciStatus.dwItem = MCI_STATUS_NUMBER_OF_TRACKS;		
				
	mciSendCommand(dwDeviceID, MCI_STATUS, MCI_STATUS_ITEM | MCI_WAIT, 
			(DWORD)(LPVOID)&mciStatus);
	return mciStatus.dwReturn; // CD의 트랙수 리턴
}

/********************************************************
CD의 전체 길이를 얻는다.
*********************************************************/

void CCDAudio::GetTotalLength(int& nMinutes, int& nSeconds)
{
	MCI_STATUS_PARMS mciStatus;
	mciStatus.dwItem = MCI_STATUS_LENGTH;

	mciSendCommand(dwDeviceID, MCI_STATUS, MCI_STATUS_ITEM | MCI_WAIT,
		(DWORD)(LPVOID)&mciStatus);
	// 전달된 인자에 CD의 전체 길이(분, 초)를 설정한다.
	nMinutes = MCI_MSF_MINUTE(mciStatus.dwReturn);
	nSeconds = MCI_MSF_SECOND(mciStatus.dwReturn);
}

/********************************************************
특정 트랙의 길이를 얻는다.
*********************************************************/

void CCDAudio::GetTrackLength(int nTrack, int& nMinutes, int& nSeconds)
{
	MCI_STATUS_PARMS mciStatus;
	mciStatus.dwItem = MCI_STATUS_LENGTH;
	mciStatus.dwTrack = nTrack; // 구할 트랙 설정

	mciSendCommand(dwDeviceID, MCI_STATUS, MCI_STATUS_ITEM | MCI_TRACK | MCI_WAIT,
		(DWORD)(LPVOID)&mciStatus);
	// 전달된 인자에 트랙의 길이(분, 초)를 설정한다.
	nMinutes = MCI_MSF_MINUTE(mciStatus.dwReturn);
	nSeconds = MCI_MSF_SECOND(mciStatus.dwReturn);
}

/********************************************************
CD의 현재 위치를 얻는다.
*********************************************************/

void CCDAudio::GetCurPos(int& nTrack, int& nMinutes, int& nSeconds)
{
	MCI_STATUS_PARMS mciStatus;
	mciStatus.dwItem = MCI_STATUS_POSITION;

	mciSendCommand(dwDeviceID, MCI_STATUS, MCI_STATUS_ITEM | MCI_WAIT,
		(DWORD)(LPVOID)&mciStatus);
	// 전달된 인자에 현재 위치(트랙, 분, 초)를 설정한다.
	nTrack = MCI_TMSF_TRACK(mciStatus.dwReturn);
	nMinutes = MCI_TMSF_MINUTE(mciStatus.dwReturn);
	nSeconds = MCI_TMSF_SECOND(mciStatus.dwReturn);
}

/********************************************************
장치내에 CD가 있는지 판단한다.
*********************************************************/

BOOL CCDAudio::IsMedia()
{
	MCI_STATUS_PARMS mciStatus;
	mciStatus.dwItem = MCI_STATUS_MEDIA_PRESENT;

	DWORD result = mciSendCommand(dwDeviceID, MCI_STATUS, MCI_STATUS_ITEM | MCI_WAIT,
		(DWORD)(LPVOID)&mciStatus);
	return mciStatus.dwReturn;
}

/********************************************************
CD를 재생중인지 판단한다.
*********************************************************/

BOOL CCDAudio::IsPlaying()
{
	MCI_STATUS_PARMS mciStatus;
	mciStatus.dwItem = MCI_STATUS_MODE;

	mciSendCommand(dwDeviceID, MCI_STATUS, MCI_STATUS_ITEM | MCI_WAIT,
		(DWORD)(LPVOID)&mciStatus);
	return (mciStatus.dwReturn == MCI_MODE_PLAY) ? TRUE : FALSE;
}

/*********************************************************
에러 메시지를 출력한다.
*********************************************************/
void CCDAudio::DisplayError(DWORD error)
{
	if (error)
	{
		char strInfo[256];
		mciGetErrorString(error, strInfo, sizeof(strInfo));
		AfxMessageBox(strInfo);
	}
}

