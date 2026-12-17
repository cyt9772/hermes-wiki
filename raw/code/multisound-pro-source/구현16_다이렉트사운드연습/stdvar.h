//============================================================================
//					Global Variable  
//=============================================================================

#ifndef		__GLOBAL__VARIABLE__
#define		__GLOBAL__VARIABLE__

#include <windowsx.h>
#include <process.h>

#include <mmsystem.h>
#include <mmreg.h>
#include <dsound.h>

#include "resource.h"

#define		RECORD_UNIT	  2646	// 0.25 초를 녹음한다. 22.5khz , 8 bit , mono 

#define NUM_REC_NOTIFICATIONS  10
#define MAX(a,b)        ( (a) > (b) ? (a) : (b) )

#define SAFE_DELETE(p)  { if(p) { delete (p);     (p)=NULL; } }
#define SAFE_RELEASE(p) { if(p) { (p)->Release(); (p)=NULL; } }
	    
// DirectSound 와 DirectSoundCapture를 위한 사용자 정의 메세지.
#define		DS_RECORD_START		(WM_USER+150)
#define		DS_PLAY_START		(WM_USER+200)

#define		DS_RECORD_STOP		(WM_USER+250)
#define		DS_PLAY_STOP		(WM_USER+300)

#define		DS_PLAY_END		(WM_USER+450)

#define		DS_PLAY_ERROR		(WM_USER+500)

#endif
