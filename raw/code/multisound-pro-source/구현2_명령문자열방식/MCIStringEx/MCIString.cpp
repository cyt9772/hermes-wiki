// MCIString.cpp : implementation file
//

#include "stdafx.h"
#include "MCIStringEx.h"
#include "MCIString.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMCIString

CMCIString::CMCIString()
{
}

CMCIString::~CMCIString()
{
}


BEGIN_MESSAGE_MAP(CMCIString, CWnd)
	//{{AFX_MSG_MAP(CMCIString)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// CMCIString message handlers


DWORD CMCIString::SoundOpen(char *filename)
{
	sCmd.Format("open %s type waveaudio alias wavefile",filename);

	mciError= mciSendString(sCmd, NULL, 0, NULL);
	
	return mciError;
}

DWORD CMCIString::SoundPlay()
{
	sCmd.Format("play wavefile notify");

	mciError= mciSendString(sCmd, NULL, 0, NULL);
	
	return mciError;
}

DWORD CMCIString::SoundStop()
{
	sCmd.Format("stop wavefile");

	mciError= mciSendString(sCmd, NULL, 0, NULL);
	
	return mciError;
}

DWORD CMCIString::SoundClose()
{
	sCmd.Format("close wavefile");

	mciError= mciSendString(sCmd, NULL, 0, NULL);
	
	return mciError;
}

DWORD CMCIString::SoundMoveStartPosition()
{
	sCmd.Format("seek wavefile to start");

	mciError= mciSendString(sCmd, NULL, 0, NULL);
	
	return mciError;
}

DWORD CMCIString::SoundMoveEndPosition()
{
	sCmd.Format("seek wavefile to end");

	mciError= mciSendString(sCmd, NULL, 0, NULL);
	
	return mciError;
}


DWORD CMCIString::SoundPause()
{
	sCmd.Format("pause wavefile notify");

	mciError= mciSendString(sCmd, NULL, 0, NULL);
	
	return mciError;
}

DWORD CMCIString::SoundRecord()
{

	mciSendString("open new type waveaudio alias myvoice",NULL,0,NULL);
  mciSendString("record myvoice to 3000",NULL,0,NULL);
	::Sleep(3000);

	mciSendString("seek myvoice to start",NULL,0,NULL);
	mciSendString("play myvoice",NULL,0,NULL);
	::Sleep(3000);

	if(AfxMessageBox("tmp.wav에 저장된 내용을 저장 하시겠습니까?", MB_YESNO) == IDYES)
  {
		mciSendString("save myvoice c:\\tmp.wav",NULL,0,NULL);
		AfxMessageBox("저장 되었습니다.");
	}
	else
	{
		AfxMessageBox("저장 되지 않았습니다.");
	}

	mciError= mciSendString("close myvoice", NULL, 0, NULL);
	
  mciError= mciSendString("open c:\\tmp.wav type waveaudio alias wavefile",NULL,0,NULL);

 	return mciError;
}

