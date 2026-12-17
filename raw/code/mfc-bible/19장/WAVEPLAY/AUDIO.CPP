
#include "stdafx.h"
#include "Audio.h"

CAudio::CAudio()
{
}

CAudio::~CAudio()
{
}

BOOL CAudio::Open(CString strFileName)
{
	MCI_OPEN_PARMS     mciOpen;
	DWORD result = 0; // 에러 체크

	if(strFileName.Right(3) == "wav") // 파일 확장자 판단
		mciOpen.lpstrDeviceType = "waveaudio"; // 장치 타입 설정
	else if(strFileName.Right(3) == "mid") 
		mciOpen.lpstrDeviceType = "sequencer"; // 장치 타입 설정
	
	mciOpen.lpstrElementName = strFileName; // 재생할 파일 경로 설정
	result = mciSendCommand(0, MCI_OPEN, MCI_OPEN_ELEMENT | MCI_OPEN_TYPE, 
					   (DWORD)(LPVOID)&mciOpen);
	DisplayError(result);
	dwDeviceID = mciOpen.wDeviceID; // 디바이스 ID 저장
	return TRUE;
}

void CAudio::Close()
{
	mciSendCommand(dwDeviceID, MCI_CLOSE, 0, NULL);
}

BOOL CAudio::Play(CWnd* pWnd)
{
	DWORD result = 0; // 에러 체크
	// MM_MCINOTIFY 메시지를 받을 윈도우 핸들 저장
    mciPlay.dwCallback = (DWORD)pWnd->GetSafeHwnd();
	result = mciSendCommand(dwDeviceID, MCI_PLAY, MCI_NOTIFY,
	             	(DWORD)(LPVOID)&mciPlay);
	DisplayError(result);
	return TRUE;
}

void CAudio::Pause()
{
	mciSendCommand(dwDeviceID, MCI_PAUSE, NULL, (DWORD)(LPVOID)&mciPlay);
}


void CAudio::StartPos()
{
	mciSendCommand(dwDeviceID, MCI_SEEK, MCI_SEEK_TO_START, 
		(DWORD)(LPVOID)NULL);

}

void CAudio::EndPos()
{
	mciSendCommand(dwDeviceID, MCI_SEEK, MCI_SEEK_TO_END,  
		(DWORD)(LPVOID)NULL);
}

void CAudio::DisplayError(DWORD error) // 에러 출력 함수
{   
	if(error)
	{
		char strInfo[256];
		if(!mciGetErrorString(error, strInfo, sizeof(strInfo)))
				strcpy(strInfo, "모르는 에러");
		AfxMessageBox(strInfo); // 에러 메시지 출력
	}
}

DWORD CAudio::GetTotal() // 전체 시간 얻음
{
	MCI_STATUS_PARMS   mciStatus;
	mciStatus.dwItem = MCI_STATUS_LENGTH;  
	mciSendCommand(dwDeviceID, MCI_STATUS, MCI_STATUS_ITEM,
		   (DWORD)(LPVOID)&mciStatus);
   return mciStatus.dwReturn;
}

DWORD CAudio::GetCurPos() // 현재 위치 얻음
{
	MCI_STATUS_PARMS   mciStatus;
	mciStatus.dwItem = MCI_STATUS_POSITION;
	mciSendCommand(dwDeviceID, MCI_STATUS, MCI_STATUS_ITEM|MCI_NOTIFY, 
		   (DWORD)(LPVOID)&mciStatus);
	return mciStatus.dwReturn;
}

void CAudio::Record(CString strFileName, DWORD dwSec)
{
	MCI_RECORD_PARMS   mciRecord; // 녹음시 사용하는 구조체
	MCI_SAVE_PARMS     mciSave;	  // 음성 데이터 저장시 사용하는 구조체	
	MCI_OPEN_PARMS     mciNewOpen;
	DWORD result = 0; // 에러 체크

	// 파일 이름 없이 디바이스를 오픈한다.
	mciNewOpen.lpstrDeviceType = "waveaudio"; // 장치 타입 설정
	mciNewOpen.lpstrElementName = ""; 
	result = mciSendCommand(0, MCI_OPEN, MCI_OPEN_ELEMENT | MCI_OPEN_TYPE, 
					   (DWORD)(LPVOID)&mciNewOpen);
	DisplayError(result);
	dwDeviceID = mciNewOpen.wDeviceID; // 디바이스 ID 저장

	// 녹음을 시작한다.
	mciRecord.dwTo = dwSec*1000; // 녹음 시간 설정(1/1000초 단위)
	result = mciSendCommand(dwDeviceID, MCI_RECORD, MCI_TO | MCI_WAIT, 
					   (DWORD)(LPVOID)&mciRecord);
	DisplayError(result);
	if(result) // 녹음이 실패하면
	{
		mciSendCommand(dwDeviceID, MCI_CLOSE, 0, NULL);
		return;
	}

	// 음성 데이터를 저장한다.
	mciSave.lpfilename = strFileName; // 저장할 파일 경로 설정
	result = mciSendCommand(dwDeviceID, MCI_SAVE, MCI_SAVE_FILE | MCI_WAIT, 
					   (DWORD)(LPVOID)&mciSave);
	DisplayError(result);
	if(result) // 데이터 저장이 실패하면
	{
		mciSendCommand(dwDeviceID, MCI_CLOSE, 0, NULL);
		return;
	}
}
