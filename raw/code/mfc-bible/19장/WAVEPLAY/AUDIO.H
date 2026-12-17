#ifndef __AUDIO_H__
#define __AUDIO_H__

#include <mmsystem.h>

class CAudio : public CObject
{
public:
	BOOL Open(CString strFileName); // 미디어 장치와 파일 오픈
	void Record(CString strFileName, DWORD dwSec); // 녹음시 사용
	void Close();	// 오픈된 디바이스를 닫는다.
	void StartPos();	// 처음 프레임으로 이동
	void EndPos();		// 마지막 프레임으로 이동
	DWORD GetCurPos();	// 현재 위치
	DWORD GetTotal();   // 전체 출력 시간
	BOOL Play(CWnd* pWnd);    // 재생 
	void Pause();   // 일시 정지 
	void DisplayError(DWORD error); // 에러 메시지 출력

	CAudio();  // 생성자
	~CAudio(); // 소멸자
protected:
	MCI_PLAY_PARMS  mciPlay;
	MCIDEVICEID dwDeviceID; // 디바이스 ID
};

#endif // __AUDIO_H__
