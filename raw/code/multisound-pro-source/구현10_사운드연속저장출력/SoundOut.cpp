// SoundOut.cpp: implementation of the CSoundOut class.
//////////////////////////////////////////////////////////////////////
#include "stdafx.h"
#include "math.h"
#include "SoundOut.h"

#define real double

UINT WaveOutThreadProc(void * pParam);

//////////////////////////////////////////////////////////////////////
// 생성자와 소멸자 
//////////////////////////////////////////////////////////////////////
CSoundOut::CSoundOut()
{
  m_NbMaxSamples = MAX_OUTPUT_SAMPLES;
  m_WaveOutSampleRate = 16000;
  m_bisData = FALSE;

  m_Toggle = 0;
}

CSoundOut::~CSoundOut()
{
	CloseOutput();
}
///////////////////////////////////////////////////////////////////
MMRESULT CSoundOut::OpenOutput()
{
     MMRESULT result;

    result=waveOutGetNumDevs(); 
    if (result == 0)
    {
        AfxMessageBox("No Sound Output Device");
	return result;
    }

   // 장치 Caps를 얻어옴 
   result = waveOutGetDevCaps (0, &m_WaveOutDevCaps, sizeof(WAVEOUTCAPS));
   if ( result!= MMSYSERR_NOERROR)
   {
       AfxMessageBox(_T("Sound output Cannot determine card capabilities !"));
   }

   m_Terminate = FALSE;
   // 출력장치가 이상이 없으니 이제 이벤트를 만들고 스레드를 생성
   m_WaveOutEvent = CreateEvent(NULL,FALSE,FALSE,"WaveOutThreadEvent");
   m_WaveOutThread= AfxBeginThread(WaveOutThreadProc,this,
                THREAD_PRIORITY_TIME_CRITICAL,0,CREATE_SUSPENDED,NULL);   
  m_WaveOutThread->m_bAutoDelete = TRUE;
  // 포멧 초기화  
  WaveInitFormat(1/* mono*/,m_WaveOutSampleRate /* khz */,16 /* bits */); 
  // 출력장치를 열고 
result = waveOutOpen( &m_WaveOut,0, 
          &m_WaveFormat,(DWORD)m_WaveOutEvent ,NULL ,CALLBACK_EVENT); 
  if ( result!= MMSYSERR_NOERROR)
  {
        AfxMessageBox(_T("Sound output Cannot Open Device!"));
      return result;
   }

   m_Toggle = 0;
   m_SizeRecord = m_NbMaxSamples;
   m_WaveHeader[m_Toggle].lpData = (CHAR *)&OutputBuffer[m_Toggle][0];
   m_WaveHeader[m_Toggle].dwBufferLength = m_SizeRecord*2;
   m_WaveHeader[m_Toggle].dwFlags = 0;

  //입력 웨이브 헤드(WAVEHDR)를 준비하고
result = waveOutPrepareHeader( m_WaveOut, &m_WaveHeader[m_Toggle], 
                                sizeof(WAVEHDR) ); 
    if ( (result!= MMSYSERR_NOERROR) || ( m_WaveHeader[m_Toggle].dwFlags 
        != WHDR_PREPARED) )
    {
        AfxMessageBox(_T(" Sound Output Cannot Prepare Header !"));
        return result;
    }

    result = waveOutWrite( m_WaveOut, &m_WaveHeader[m_Toggle], 
                           sizeof(WAVEHDR) );
    if  (result!= MMSYSERR_NOERROR) 
    {
        AfxMessageBox(_T(" Sound Output Cannot Write Buffer !"));
        return result;
    }

    // 두개의 버퍼를 만들어 하나의 버퍼가 로드되면  다른 버퍼는 
   // 출력되는 방식의 더블 버퍼링 방식으로 연속 스트리밍 처리 
   m_Toggle = 1;
   m_SizeRecord = m_NbMaxSamples;
   m_WaveHeader[m_Toggle].lpData = (CHAR *)&OutputBuffer[m_Toggle][0];
   m_WaveHeader[m_Toggle].dwBufferLength = m_SizeRecord*2;
   m_WaveHeader[m_Toggle].dwFlags = 0;

   result = waveOutPrepareHeader( m_WaveOut, &m_WaveHeader[m_Toggle], 
                                 sizeof(WAVEHDR) ); 
    if ( (result!= MMSYSERR_NOERROR) || ( m_WaveHeader[m_Toggle].dwFlags 
             != WHDR_PREPARED) )
    {
        AfxMessageBox(_T(" Sound Output Cannot Prepare Header !"));
	return result;
    }

    result = waveOutWrite( m_WaveOut, &m_WaveHeader[m_Toggle],
                           sizeof(WAVEHDR) );
    if  (result!= MMSYSERR_NOERROR) 
    {
        AfxMessageBox(_T(" Sound Output Cannot Write Buffer !"));
        return result;
    }

    m_WaveOutThread->ResumeThread();

    return result;
}

void CSoundOut::AddBuffer()
{
   MMRESULT result;

   if (m_Toggle == 0) 
	   m_Toggle = 1; 
   else 
	   m_Toggle = 0;

   result = waveOutUnprepareHeader( m_WaveOut, &m_WaveHeader[m_Toggle], 
                                      sizeof(WAVEHDR) ); 
   if  (result!= MMSYSERR_NOERROR) 
   {
        AfxMessageBox(_T("Sound output Cannot UnPrepareHeader !"));
        return;
   };

    m_SizeRecord = m_NbMaxSamples;
    m_WaveHeader[m_Toggle].lpData = (CHAR *)&OutputBuffer[m_Toggle][0];
    m_WaveHeader[m_Toggle].dwBufferLength = m_SizeRecord *2;
    m_WaveHeader[m_Toggle].dwLoops = 0;
    m_WaveHeader[m_Toggle].dwFlags = 0; //WHDR_BEGINLOOP ;

    result = waveOutPrepareHeader( m_WaveOut, &m_WaveHeader[m_Toggle], 
                                    sizeof(WAVEHDR) ); 
    if((result != MMSYSERR_NOERROR) || ( m_WaveHeader[m_Toggle].dwFlags 
             != WHDR_PREPARED))
        AfxMessageBox(_T("Sound output Cannot Prepare Header !"));

    result = waveOutWrite( m_WaveOut, &m_WaveHeader[m_Toggle], 
                           sizeof(WAVEHDR) );
    if(result!= MMSYSERR_NOERROR) 
        AfxMessageBox(_T("Sound output Cannot Add Buffer !"));
}

void CSoundOut:: WaveInitFormat( WORD    nCh, // number of channels (mono, stereo)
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
// 사운드 카드에 따라서 출력값에 대하여 오프셋 값과 계수값을 곱해주는 보상처리가 필요// 한 경우의 계산 루틴
///////////////////////////////////////////////////////////////////////////////////////////////////////////////
void CSoundOut::ComputeSamples(SHORT *pt)
{
}  

void CSoundOut::CloseOutput()
{
    if (m_WaveOut) 	waveOutPause(m_WaveOut);
    Sleep(50);  // wait for the pause
    m_Terminate = TRUE;
    if (m_WaveOutEvent ) SetEvent(m_WaveOutEvent);
   Sleep(50);  // wait for the thread to terminate

   if (m_WaveOut) 
   {
	waveOutReset(m_WaveOut);
	waveOutClose(m_WaveOut);
   }
}

void CSoundOut::RazBuffers()
{
    for (int i=0;i<MAX_OUTPUT_SAMPLES;i++)
    {
	OutputBuffer[0][i] = 0;
	OutputBuffer[1][i] = 0;
    }	
}

void CSoundOut::StopOutput()
{
	waveOutPause(m_WaveOut);
}

void CSoundOut::StartOutput()
{
	waveOutRestart(m_WaveOut);
}

MMRESULT CSoundOut::PlayAll()
{
    MMRESULT result;
    if(m_bisData == FALSE)
    {
        AfxMessageBox("Sound Data is not exist!");
	return 1;
    }

   //출력장치가 열려있으면 지우고 
   if (m_WaveOut) 
   {
	waveOutReset(m_WaveOut);
	waveOutClose(m_WaveOut);
   }
    // 출력 디바이스 검색 
    result = waveOutGetNumDevs(); 
    if (result == 0)
    {
        AfxMessageBox("No Sound Output Device");
	return result;
    }

   // 마이크가 사용가능한지 검사   
   result = waveOutGetDevCaps (0, &m_WaveOutDevCaps, sizeof(WAVEOUTCAPS));
   
   if ( result!= MMSYSERR_NOERROR)
   {
       AfxMessageBox(_T("Sound output Cannot determine card capabilities !"));
   }

   //WAVHDR 설정 
   m_WaveHeader[0].lpData =(LPSTR) pWave;
   m_WaveHeader[0].dwBufferLength = m_SizeRecord;
   m_WaveHeader[0].dwFlags=0L;
   m_WaveHeader[0].dwLoops =0L;
   m_WaveHeader[0].dwBytesRecorded = m_SizeRecord;
	
   // 포멧 초기화
   WaveInitFormat(1, m_WaveOutSampleRate, 16);

   //출력 디바이스를 연다.
   result = waveOutOpen(&m_WaveOut,0,&m_WaveFormat, 0L,0L,0L);
   if ( result!= MMSYSERR_NOERROR)
   {
        AfxMessageBox(_T("Sound output Cannot Open Device!"));
        return result;
   }
   
   result = waveOutPrepareHeader(m_WaveOut,&m_WaveHeader[0], 
                                   sizeof(WAVEHDR));
   if( (result != MMSYSERR_NOERROR) || ( m_WaveHeader[0].dwFlags 
             != WHDR_PREPARED) )
   {
        AfxMessageBox(_T(" Sound Output Cannot Prepare Header !"));
	return result;
   }
 
   //출력한다.
   result = waveOutWrite(m_WaveOut,&m_WaveHeader[0],sizeof(WAVEHDR));
   if  (result!= MMSYSERR_NOERROR) 
        AfxMessageBox(_T("Sound output Cannot Add Buffer !"));

   return result;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////////////
//    CSoundOut 클래스 전역 스레드 함수로 클래스안에 포함될 수 없다. 
//    LPARAM은 CSoundOut 클래스 포인터가 된다. 
/////////////////////////////////////////////////////////////////////////////////////////////////////////////
#define PT_S ((CSoundOut*)pParam) 

UINT WaveOutThreadProc(void * pParam)
{
   UINT result;
   UINT FirstPass = TRUE;

if ( FirstPass) result = WaitForSingleObject(PT_S->m_WaveOutEvent,INFINITE);
FirstPass = FALSE;
    
while (!PT_S->m_Terminate)
{
	result = WaitForSingleObject(PT_S->m_WaveOutEvent,INFINITE);
	if ((result == WAIT_OBJECT_0)&&(!PT_S->m_Terminate ))
	{
		PT_S->AddBuffer(); 
    PT_S->ComputeSamples(&PT_S->m_Toggle);
	}
	else
		return 0;   
	}
    return 0;
}
