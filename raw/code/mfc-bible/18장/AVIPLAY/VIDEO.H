
#ifndef __VIDEO_H__
#define __VIDEO_H__

#include <mmsystem.h>

class CVideo : public CObject
{
public:
	void Close();	// 오픈된 디바이스를 닫는다.
	BOOL Open(CString strFileName, CWnd* pWnd, CRect rc);
	void SetPrevFrame(UINT pos);  // 이전 프레임으로 이동
	void SetNextFrame(UINT pos);  // 다음 프레임으로 이동
	void EndPos();		// 마지막 프레임으로 이동
	void StartPos();	// 처음 프레임으로 이동
	DWORD GetCurFrame();	// 현재 프레임 수
	DWORD GetTotalFrame();  // 총 프레임 수
	BOOL Play();    // 재생 
	void Pause();   // 일시 정지 
	void DisplayError(DWORD error); // 에러 메시지 출력

	CVideo();
	~CVideo();
protected:
	MCI_PLAY_PARMS          mciPlay;
	MCI_ANIM_WINDOW_PARMS   mciWindow;
	MCIDEVICEID dwDeviceID;
};

#endif // __VIDEO_H__
