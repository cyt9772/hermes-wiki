// Sound.h: interface for the CSoundIn class.
//////////////////////////////////////////////////////////////////////////////////////////    
#include <mmsystem.h>

#define MAX_SIZE_INPUT_BUFFER   2048 
#define DEFAULT_CAL_OFFSET -395 // 사운드 카드에 따른 오프셋
#define DEFAULT_CAL_GAIN   1.0

class CSoundIn  
{
public:
	SHORT  InputBuffer[MAX_SIZE_INPUT_BUFFER];

	WAVEINCAPS	    m_WaveInDevCaps;
    HWAVEIN	    m_WaveIn;
	WAVEHDR	    m_WaveHeader;
    WAVEFORMATEX  m_WaveFormat;
	
	short  m_CalOffset;
	double m_CalGain;

	HANDLE m_WaveInEvent;
	CWinThread * m_WaveInThread;
	BOOL m_TerminateThread;

	UINT m_WaveInSampleRate;
	int m_NbMaxSamples;
	UINT m_SizeRecord;
	WORD 	m_Toggle; //현재 로드되는 버퍼를 지정하기 위한 (0 혹은 1) 토글 

public :	
	void StartMic();
	void StopMic();
	void CloseMic();
	void AddBuffer();

public :
	virtual void RazBuffers(); //버퍼을 제로로 설정하기 위한 가상함수
    virtual void ComputeSamples(SHORT *); //표본값을 계산하기 위한 가상함수 
        // 이 가상 함수들은 this function is overloaded by the parent
        // it need to call this function first to calibrate them

        // 멤버함수들
	MMRESULT OpenMic();
	void WaveInitFormat(   WORD    nCh, // number of channels (mono, stereo)
				DWORD   nSampleRate, // sample rate
				WORD    BitsPerSample);
	CSoundIn();
	virtual ~CSoundIn();
};

        // 전역 스레드 함수
	UINT WaveInThreadProc( LPVOID pParam);
