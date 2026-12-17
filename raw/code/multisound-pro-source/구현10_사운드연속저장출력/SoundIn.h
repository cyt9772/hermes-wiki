// Sound.h: interface for the CSoundIn class.
//
//////////////////////////////////////////////////////////////////////
#if !defined(AFX_SOUND_H__69C928C4_1F19_11D2_8045_30460BC10000__INCLUDED_)
#define AFX_SOUND_H__69C928C4_1F19_11D2_8045_30460BC10000__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#include <mmsystem.h>

#define MAX_SAMPLES 8192   //>>>>>>>> must also be defined in CFft
#define MAX_VOIE 2
#define MAX_SIZE_SAMPLES  1  // WORD
#define MAX_SIZE_INPUT_BUFFER   MAX_SAMPLES*MAX_VOIE*MAX_SIZE_SAMPLES 
#define DEFAULT_CAL_OFFSET -395 // >>>>> depends of you sound card
#define DEFAULT_CAL_GAIN   1.0


class CSoundIn  
{
public:

	// used for int FFT
	SHORT  InputBuffer[MAX_SIZE_INPUT_BUFFER];

	WAVEINCAPS		m_WaveInDevCaps;
  HWAVEIN			m_WaveIn;
	WAVEHDR			m_WaveHeader;
  WAVEFORMATEX	m_WaveFormat;
	
	short m_CalOffset;
	double m_CalGain;


	HANDLE m_WaveInEvent;
	CWinThread * m_WaveInThread;
	BOOL m_TerminateThread;

	UINT m_WaveInSampleRate;
	int m_NbMaxSamples;
	UINT m_SizeRecord;
	WORD 	m_Toggle; /*0 or 1 according the buffer currently loaded*/

public :	
	void StartMic();
	void StopMic();
	void CloseMic();
	void AddBuffer();

public :
	virtual void RazBuffers();
    virtual void ComputeSamples(SHORT *);  // calibrate the samples for the basse class 
											// this function is overloaded by the parent
											// it need to call this function first to calibrate them



//////////////////////////////////////////////////////
// functions members
	MMRESULT OpenMic();
	void WaveInitFormat(   WORD    nCh, // number of channels (mono, stereo)
							DWORD   nSampleRate, // sample rate
							WORD    BitsPerSample);
	
	CSoundIn();
	virtual ~CSoundIn();

};

// global Thread procedure 
	UINT WaveInThreadProc( LPVOID pParam);

#endif