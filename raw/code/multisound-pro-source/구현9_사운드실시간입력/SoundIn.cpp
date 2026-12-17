// SoundIn.cpp: implementation of the CSoundIn class.
/////////////////////////////////////////////////////////////////////////////////////////
#include "stdafx.h"
#include "SoundIn.h"

#define real double

UINT WaveInThreadProc(void * pParam);
//////////////////////////////////////////////////////////////////////
// 생성자와 소멸자

CSoundIn::CSoundIn()
{
  m_NbMaxSamples = MAX_SIZE_INPUT_BUFFER;
  m_CalOffset = DEFAULT_CAL_OFFSET;
  m_CalGain = DEFAULT_CAL_GAIN;
  m_WaveInSampleRate = 16000;
}

CSoundIn::~CSoundIn()
{
	CloseMic();
}
///////////////////////////////////////////////////////////////////
MMRESULT CSoundIn::OpenMic()
{
     MMRESULT result;

    result=waveInGetNumDevs(); 
    if (result == 0)
    {
        AfxMessageBox("No Sound Device");
	return result;
    }

   // 마이크가 사용가능한지 검사하고
   result=waveInGetDevCaps (0, &m_WaveInDevCaps, sizeof(WAVEINCAPS));
   
   if ( result!= MMSYSERR_NOERROR)
   {
       AfxMessageBox(_T("Cannot determine sound card capabilities !"));
   }

   // 사운드 카드가 있다면 이제 이벤트를 만들고 스레드를 시작한다. 
   m_WaveInEvent = CreateEvent(NULL,FALSE,FALSE,"WaveInThreadEvent");
   m_TerminateThread = FALSE;
   m_WaveInThread= AfxBeginThread(WaveInThreadProc,
                   this,THREAD_PRIORITY_NORMAL,0,CREATE_SUSPENDED,NULL);   
   m_WaveInThread->m_bAutoDelete = TRUE;
   m_WaveInThread->ResumeThread();

   // 포멧 초기화  
   WaveInitFormat(1/* mono*/,m_WaveInSampleRate /* khz */,16 /* bits */); 

   // 입력장치 열기 
   result = waveInOpen( &m_WaveIn,0, &m_WaveFormat,
                        (DWORD)m_WaveInEvent ,NULL ,CALLBACK_EVENT); 
   if ( result!= MMSYSERR_NOERROR)
   {
        AfxMessageBox(_T("Cannot Open Sound Input Device!"));
        return result;
  }
 // 웨이브 헤드(WAVEHDR) 준비
   m_SizeRecord = m_NbMaxSamples;
   m_WaveHeader.lpData = (CHAR *)&InputBuffer[0];
   m_WaveHeader.dwBufferLength = m_SizeRecord*2;
   m_WaveHeader.dwFlags = 0;

    result = waveInPrepareHeader( m_WaveIn, &m_WaveHeader, sizeof(WAVEHDR) ); 
   if ( (result!= MMSYSERR_NOERROR) || ( m_WaveHeader.dwFlags 
       != WHDR_PREPARED) )
   {
        AfxMessageBox(_T("Cannot Prepare Header !"));
	return result;
   }

   result = waveInAddBuffer( m_WaveIn, &m_WaveHeader, sizeof(WAVEHDR) );
   if  (result!= MMSYSERR_NOERROR) 
   {
        AfxMessageBox(_T("Cannot Add Buffer !"));
	return result;
   }

   // 자 이제 모든 것이 제대로 되었으니 사운드를 받아들이자. 
   result = waveInStart( m_WaveIn );
   if  (result!= MMSYSERR_NOERROR) 
   {
        AfxMessageBox(_T("Cannot Start Wave In !"));
        return result;
   }
   return result;
}

void CSoundIn::AddBuffer()
{
   MMRESULT result;
   result=waveInUnprepareHeader(m_WaveIn,&m_WaveHeader,sizeof(WAVEHDR) ); 
   if (result!= MMSYSERR_NOERROR) 
   {
        AfxMessageBox(_T("Cannot UnPrepareHeader !"));
        return;
   };
   m_SizeRecord = m_NbMaxSamples;
   m_WaveHeader.lpData = (CHAR *)&InputBuffer[0];
   m_WaveHeader.dwBufferLength = m_SizeRecord*2 ;
   m_WaveHeader.dwFlags = 0;
   
   result = waveInPrepareHeader( m_WaveIn, &m_WaveHeader, sizeof(WAVEHDR) ); 
   if ( (result!= MMSYSERR_NOERROR) || ( m_WaveHeader.dwFlags 
     != WHDR_PREPARED) )
        AfxMessageBox(_T("Cannot Prepare Header !"));

   result = waveInAddBuffer( m_WaveIn, &m_WaveHeader, sizeof(WAVEHDR) );
   if  (result!= MMSYSERR_NOERROR) 
        AfxMessageBox(_T("Cannot Add Buffer !"));

   result = waveInStart( m_WaveIn );
   if(result!= MMSYSERR_NOERROR) 
        AfxMessageBox(_T("Cannot Start Wave In !"));
}


void CSoundIn:: WaveInitFormat(    WORD  nCh, // number of channels (mono, stereo)
                                    DWORD   nSampleRate, // sample rate
				    WORD    BitsPerSample)
{
   m_WaveFormat.wFormatTag = WAVE_FORMAT_PCM;
   m_WaveFormat.nChannels = nCh;
   m_WaveFormat.nSamplesPerSec = nSampleRate;
   m_WaveFormat.nAvgBytesPerSec = nSampleRate * nCh * BitsPerSample/8;
   m_WaveFormat.nBlockAlign = m_WaveFormat.nChannels * BitsPerSample/8;
   m_WaveFormat.wBitsPerSample = BitsPerSample;
   m_WaveFormat.cbSize = 0;
}   

///////////////////////////////////////////////////////////////////////////////////////////////////////////////
// 사운드 카드에 따라서 입력값에 대하여 오프셋 값과 계수값을 곱해주는 보상처리가 필요// 한 경우의 계산 루틴
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

void CSoundIn::ComputeSamples(SHORT *pt)
{
    int i;
  for ( i = 0 ; i<m_NbMaxSamples; i++) 
  {
	InputBuffer[i] += m_CalOffset;
	InputBuffer[i] *= (short)m_CalGain;
  }
}  


void CSoundIn::CloseMic()
{
	m_TerminateThread = TRUE;
    if (m_WaveInEvent )
    SetEvent(m_WaveInEvent);
    Sleep(50);  // 스레드를 마치기 위한 대기

   if (m_WaveIn)  waveInStop(m_WaveIn);
   if (m_WaveIn)  waveInClose(m_WaveIn);
}

void CSoundIn::RazBuffers()
{
    for (int i=0;i<MAX_SIZE_INPUT_BUFFER;i++)
    {
         InputBuffer[i] = 0;
         InputBuffer[i] = 0;
   }
}

void CSoundIn::StopMic()
{
	waveInStop(m_WaveIn);
	waveInReset(m_WaveIn);
}

void CSoundIn::StartMic()
{
	waveInStart(m_WaveIn);
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////
//    CSoundIn 클래스를 위한 전역 스레드 함수로 클래스안에 포함될 수 없다. 
//    LPARAM은 CSoundIn  클래스 포인터가 된다. 
/////////////////////////////////////////////////////////////////////////////////////////////////////////////
#define PT_S ((CSoundIn*)pParam) 

UINT WaveInThreadProc(void * pParam)
{
   UINT result;
   UINT FirstPass = TRUE;

   if ( FirstPass)
   result  =  WaitForSingleObject(((CSoundIn*)pParam)->m_WaveInEvent,INFINITE);
   FirstPass = FALSE;
   
   while (!((CSoundIn*)pParam)->m_TerminateThread)
   {
   //지정한 이벤트가 신호를 받으면 WATE_OBJECT_0를 리턴
   result = WaitForSingleObject(((CSoundIn*)pParam)->m_WaveInEvent,INFINITE);
   if ((result == WAIT_OBJECT_0)&&(!((CSoundIn*)pParam)->m_TerminateThread ))
   {
	PT_S->AddBuffer();// 입력 버퍼의 WAVHDR을 다시 설정하고 입력을 받는다.                
        PT_S->ComputeSamples(PT_S->InputBuffer); //입력 값에 대한 처리
   }
   else
	return 0;   
   }
       return 0;
}

