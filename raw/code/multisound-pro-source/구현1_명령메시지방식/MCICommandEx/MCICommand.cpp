// MCICommand.cpp : implementation file
//

#include "stdafx.h"
#include "MCICommandEx.h"
#include "MCICommand.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMCICommand

CMCICommand::CMCICommand()
{
}

CMCICommand::~CMCICommand()
{
}


BEGIN_MESSAGE_MAP(CMCICommand, CWnd)
	//{{AFX_MSG_MAP(CMCICommand)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// CMCICommand message handlers

// MCICommand.cpp: implementation of the CMCICommand class.
//
//////////////////////////////////////////////////////////////////////

#include "stdafx.h"
#include "MCICommand.h"
#include <mmsystem.h>

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////


DWORD CMCICommand::SoundOpen(char *szName)
{
	MCI_OPEN_PARMS mciOpenParms;
	MCIERROR mciError;
	mciOpenParms.lpstrDeviceType = "waveaudio";
	mciOpenParms.lpstrElementName = szName;
	mciOpenParms.dwCallback = 0;

	mciError = mciSendCommand(NULL,MCI_OPEN,
							MCI_OPEN_TYPE|MCI_OPEN_ELEMENT,
							(DWORD)&mciOpenParms);
	if(mciError)
		MessageBox("Open Error !","Error", MB_OK);

	return mciOpenParms.wDeviceID;
}

DWORD CMCICommand::SoundPlay(DWORD dwID)
{
	MCI_PLAY_PARMS mciPlayParms;
	MCIERROR mciError;
	mciPlayParms.dwCallback = NULL;
	
	mciError = mciSendCommand(dwID,
							MCI_PLAY,
							MCI_NOTIFY,
							(DWORD)&mciPlayParms);
	return mciError;
		
}

DWORD CMCICommand::SoundStop(DWORD dwID)
{
	MCI_GENERIC_PARMS mciGenericParms;
	MCIERROR mciError;
	
	mciError = mciSendCommand(dwID,
							MCI_STOP,
							MCI_WAIT,
							(DWORD)&mciGenericParms);
	return mciError;
}

DWORD CMCICommand::SoundClose(DWORD dwID)
{
	MCI_GENERIC_PARMS mciGenericParms;
	MCIERROR mciError;
	
	mciError = mciSendCommand(dwID,
							MCI_CLOSE,
							MCI_WAIT,
							(DWORD)&mciGenericParms);
	return mciError;
}

DWORD CMCICommand::SoundMoveStartPosition(DWORD dwID)
{
	MCI_SEEK_PARMS mciSeekParms;
	MCIERROR mciError;
	
	mciError = mciSendCommand(dwID,
							MCI_SEEK,
							MCI_SEEK_TO_START,
							(DWORD)&mciSeekParms);
	return mciError;
}

DWORD CMCICommand::SoundPause(DWORD dwID)
{
	MCI_GENERIC_PARMS mciGenericParms;
	MCIERROR mciError;
	
	mciError = mciSendCommand(dwID,
							MCI_PAUSE,
							MCI_NOTIFY,
							(DWORD)&mciGenericParms);
	return mciError;
}

LONG CMCICommand::SoundState(DWORD dwID)
{
	MCI_STATUS_PARMS mciStatusParms;
	mciStatusParms.dwItem = MCI_STATUS_LENGTH;
	MCIERROR mciError;
	mciError= mciSendCommand(dwID,
							MCI_STATUS,
							MCI_STATUS_ITEM,
							(DWORD)(LPVOID)&mciStatusParms);

	return mciStatusParms.dwReturn;
}

DWORD CMCICommand::SoundRecord(DWORD dwMilliSeconds)
{
    UINT wDeviceID;
    DWORD dwReturn;
    MCI_OPEN_PARMS mciOpenParms;
    MCI_RECORD_PARMS mciRecordParms;
    MCI_SAVE_PARMS mciSaveParms;
    MCI_PLAY_PARMS mciPlayParms;

    // 녹음할 새 파일로 오디오 장치를 연다. 
    mciOpenParms.lpstrDeviceType = "waveaudio";
    mciOpenParms.lpstrElementName = "";
    if (dwReturn = mciSendCommand(0, MCI_OPEN,
                                       MCI_OPEN_ELEMENT | MCI_OPEN_TYPE, 
                                      (DWORD)(LPVOID) &mciOpenParms))
    {
        // 장치를 열기를 실패했다면 장치를 닫지 말고 단지 에러만 리턴해라
        return (dwReturn);
    }

    // 성공적으로 장치가 열렸으니 이제 장치 ID를 얻어온다. 
    wDeviceID = mciOpenParms.wDeviceID;

    // 녹음을 시작하는데 지정한 밀리 초 동안만 녹음한다. 녹음이 완성될 때까지 대기 
    mciRecordParms.dwTo = dwMilliSeconds;
    if (dwReturn = mciSendCommand(wDeviceID, MCI_RECORD, 
        MCI_TO | MCI_WAIT, (DWORD)(LPVOID) &mciRecordParms))
    {
        mciSendCommand(wDeviceID, MCI_CLOSE, 0, NULL);
        return (dwReturn);
    }

    // 녹음된 것을 재생하고 사용자에게 저장할것인가 묻는다.
    mciPlayParms.dwFrom = 0L;
    if (dwReturn = mciSendCommand(wDeviceID, MCI_PLAY,
        MCI_FROM | MCI_WAIT, (DWORD)(LPVOID) &mciPlayParms))
    {
        mciSendCommand(wDeviceID, MCI_CLOSE, 0, NULL);
        return (dwReturn);
    }
    if (AfxMessageBox("tempfile.wav 파일로 녹음된 것을 저장하시겠습니까?", 
        MB_YESNO, 0) == IDNO)
    {
        mciSendCommand(wDeviceID, MCI_CLOSE, 0, NULL);
        return (0L);
    }
    
    // TEMPFILE.WAV이라는 파일명으로 녹음된 것을 저장하고 마칠 때까지 대기
    mciSaveParms.lpfilename = "tempfile.wav";
    if (dwReturn = mciSendCommand(wDeviceID, MCI_SAVE,
        MCI_SAVE_FILE | MCI_WAIT, (DWORD)(LPVOID) &mciSaveParms))
    {
        mciSendCommand(wDeviceID, MCI_CLOSE, 0, NULL);
        return (dwReturn);
    }
    return (0L);

}

DWORD CMCICommand::SoundSave(DWORD dwID, char* FileName)
{
	MCI_SAVE_PARMS mciSaveParms;
	mciSaveParms.lpfilename = FileName;
	MCIERROR mciError;
	mciSaveParms.dwCallback = 0;
	mciError = mciSendCommand(dwID,
							  MCI_SAVE,
							  MCI_SAVE_FILE|MCI_WAIT,
						      (DWORD)(LPVOID)&mciSaveParms);
	return mciError;
}

LONG CMCICommand::SoundCurrentPos(DWORD dwID)
{
	MCI_STATUS_PARMS mciStatusParms;
	mciStatusParms.dwItem = MCI_STATUS_POSITION;
	MCIERROR mciError;
	mciError= mciSendCommand(dwID,
							MCI_STATUS,
							MCI_STATUS_ITEM,
							(DWORD)(LPVOID)&mciStatusParms);

	return mciStatusParms.dwReturn;
}

DWORD CMCICommand::SoundMoveEndPosition(DWORD dwID)
{
	MCI_SEEK_PARMS mciSeekParms;
	MCIERROR mciError;
	
	mciError = mciSendCommand(dwID,
							MCI_SEEK,
							MCI_SEEK_TO_END,
							(DWORD)&mciSeekParms);
	return mciError;
}

DWORD CMCICommand::SoundMovePos(DWORD dwID, long curTime)
{
	MCI_SEEK_PARMS mciSeekParms;
	MCIERROR mciError;
	mciSeekParms.dwTo = curTime;
	mciError = mciSendCommand(dwID,
							MCI_SEEK,
							MCI_TO,
							(DWORD)&mciSeekParms);
	return mciError;
}
