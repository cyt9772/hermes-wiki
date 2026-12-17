// Play.cpp : implementation file
//

#include "stdafx.h"
#include "Play.h"
#include <mmsystem.h>

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CPlay

CPlay::CPlay()
{
	SetAppPath();
}

CPlay::~CPlay()
{
}


BEGIN_MESSAGE_MAP(CPlay, CWnd)
	//{{AFX_MSG_MAP(CPlay)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// CPlay message handlers

void CPlay::SetAppPath()
{
	CString str;
	GetCurrentDirectory( sizeof(str), (LPTSTR)& str);
	AppPath = str + "Wave\\";
}

void CPlay::PlaySounds(CString str)
{
	CString PlayItem;
	PlayItem = AppPath + str;
	sndPlaySound(PlayItem,SND_ASYNC); 
}
