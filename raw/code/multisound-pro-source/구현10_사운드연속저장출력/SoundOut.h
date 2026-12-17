// SoundOut.h: interface for the CSound class.
//////////////////////////////////////////////////////////////////////

#include <mmsystem.h>

#define MAX_OUTPUT_SAMPLES 4096  
#define MAX_VOIE 2
#define MAX_SIZE_SAMPLES  1  // WORD
#define MAX_SIZE_OUTPUT_BUFFER  MAX_OUTPUT_SAMPLES*MAX_VOIE*MAX_SIZE_SAMPLES


class CSoundOut  
{
public:
	short  OutputBuffer[2][MAX_SIZE_OUTPUT_BUFFER];
	LPBYTE pWave; //전체 재생을 위한 웨이브 데이타 포인터
	
	BOOL m_bisData;
	UINT m_passPoint;

	WAVEOUTCAPS	m_WaveOutDevCaps;
        HWAVEOUT		m_WaveOut;
	WAVEHDR		m_WaveHeader[2];
        WAVEFORMATEX	m_WaveFormat;
	
	HANDLE m_WaveOutEvent;
	CWinThread * m_WaveOutThread;
	BOOL m_Terminate;

	UINT m_WaveOutSampleRate;
	int  m_NbMaxSamples;
	UINT m_SizeRecord;

//////////////////////////////////////////////////////
// 멤버 함수들 
public :	

	void StartOutput();
	void StopOutput();
	void CloseOutput();
	void AddBuffer();

public :
	virtual void RazBuffers();
        virtual void ComputeSamples(SHORT *);  
	
        MMRESULT PlayAll();  //전체재생
	MMRESULT OpenOutput(); //스트리밍 재생 
	void WaveInitFormat(    WORD    nCh,	 // number of channels (mono, stereo)
				DWORD   nSampleRate, // sample rate
				WORD    BitsPerSample);
	
	CSoundOut();
	virtual ~CSoundOut();

	SHORT m_Toggle;
};

// 사운드 출력을 위한 스레드 전역 함수  
UINT WaveOutThreadProc( LPVOID pParam);
