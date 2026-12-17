
#include "stdafx.h"
#include "Video.h"

CVideo::CVideo()
{
}

CVideo::~CVideo()
{
}

BOOL CVideo::Open(CString strFileName, CWnd *pWnd, CRect rc)
{
	MCI_ANIM_OPEN_PARMS     mciOpen;
	MCI_ANIM_RECT_PARMS     mciRect;
	DWORD result = 0; // 에러 체크

	if(strFileName.Right(3) == "avi") // 파일 확장자 판단
		mciOpen.lpstrDeviceType = "avivideo"; // 장치 타입 설정
	else if(strFileName.Right(3) == "mpg" 
			|| strFileName.Right(3) == "mov") 
		mciOpen.lpstrDeviceType = "MPEGVideo"; // 장치 타입 설정
	
	mciOpen.lpstrElementName = strFileName; // 재생할 파일 경로 설정

	result = mciSendCommand(0, MCI_OPEN, MCI_OPEN_ELEMENT | MCI_OPEN_TYPE | MCI_ANIM_OPEN_WS, 
					   (DWORD)(LPVOID)&mciOpen);
	DisplayError(result);
    
	dwDeviceID = mciOpen.wDeviceID; // 디바이스 ID 저장
	mciRect.rc = rc; // 동화상이 출력될 사각형 설정
	
	result = mciSendCommand(dwDeviceID, MCI_PUT,
                 MCI_ANIM_PUT_DESTINATION | MCI_ANIM_RECT,
 		         (DWORD)(LPVOID)&mciRect);
	DisplayError(result);
 
	mciWindow.hWnd  = pWnd->GetSafeHwnd();
	result = mciSendCommand(dwDeviceID, MCI_WINDOW, MCI_ANIM_WINDOW_HWND,
		               (DWORD)(LPVOID)&mciWindow);
	DisplayError(result);
	return TRUE;
}

void CVideo::Close()
{
	mciSendCommand(dwDeviceID, MCI_CLOSE, 0, NULL);
}

BOOL CVideo::Play()
{
	DWORD result = 0; // 에러 체크
    mciPlay.dwCallback = (DWORD)mciWindow.hWnd;
	result = mciSendCommand(dwDeviceID, MCI_PLAY, MCI_NOTIFY,
	             	(DWORD)(LPVOID)&mciPlay);
	DisplayError(result);
	
	result = mciSendCommand(dwDeviceID, MCI_REALIZE, 
		          MCI_ANIM_REALIZE_NORM, NULL);
	DisplayError(result);
	return TRUE;
}

void CVideo::Pause()
{
	mciSendCommand(dwDeviceID, MCI_PAUSE, NULL, (DWORD)(LPVOID)&mciPlay);
}


void CVideo::StartPos()
{
	mciSendCommand(dwDeviceID, MCI_SEEK, MCI_SEEK_TO_START, 
		(DWORD)(LPVOID)NULL);

}

void CVideo::EndPos()
{
	mciSendCommand(dwDeviceID, MCI_SEEK, MCI_SEEK_TO_END,  
		(DWORD)(LPVOID)NULL);
}

void CVideo::DisplayError(DWORD error) // 에러 출력 함수
{   
	if(error)
	{
		char strInfo[256];
		if(!mciGetErrorString(error, strInfo, sizeof(strInfo)))
				strcpy(strInfo, "모르는 에러");
		AfxMessageBox(strInfo); // 에러 메시지 출력
	}
}

DWORD CVideo::GetTotalFrame() // 총 프레임 수 얻음
{
	MCI_STATUS_PARMS   mciStatus;
	mciStatus.dwItem = MCI_STATUS_LENGTH; // 전체 프레임 길이 
	mciSendCommand(dwDeviceID, MCI_STATUS, MCI_STATUS_ITEM,
		   (DWORD)(LPVOID)&mciStatus);
   return mciStatus.dwReturn;
}

DWORD CVideo::GetCurFrame() // 현재 프레임 위치 얻음
{
	MCI_STATUS_PARMS   mciStatus;
	mciStatus.dwItem = MCI_STATUS_POSITION;
	mciSendCommand(dwDeviceID, MCI_STATUS, MCI_STATUS_ITEM|MCI_NOTIFY, 
		   (DWORD)(LPVOID)&mciStatus);
	return mciStatus.dwReturn;
}

void CVideo::SetPrevFrame(UINT pos)
{
	 DWORD  totalFrame, curFrame;
	 totalFrame = GetTotalFrame();
	 curFrame = GetCurFrame();

	 if(totalFrame == 0)
		 return;
	 MCI_SEEK_PARMS  mciSeek;
	 mciSeek.dwTo = curFrame-pos;
	 mciSendCommand(dwDeviceID, MCI_SEEK, MCI_TO | MCI_WAIT, 
		   (DWORD)(LPVOID)&mciSeek);
}

void CVideo::SetNextFrame(UINT pos)
{
	 DWORD  totalFrame, curFrame;
	 totalFrame = GetTotalFrame();
	 curFrame = GetCurFrame();

	 if(totalFrame == curFrame)
		 return;
	 MCI_ANIM_STEP_PARMS  mciStep;
	 mciStep.dwFrames = pos;
	 mciSendCommand(dwDeviceID, MCI_STEP, MCI_ANIM_STEP_FRAMES, 
		   (DWORD)(LPVOID)&mciStep);
}



