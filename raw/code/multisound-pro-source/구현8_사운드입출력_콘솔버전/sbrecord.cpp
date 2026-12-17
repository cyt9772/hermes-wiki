#include <windows.h>
#include <mmsystem.h>
#include <stdio.h>

#define Record_Length 96000 //녹음할 buffer의 크기 3*32000

HGLOBAL	 mmm[2];
WAVEHDR	 wh[2];
HANDLE	rec_event,ply_event;
short data[Record_Length]; //저장될 데이터 buffer 16bit 양자화라서 short임

void CALLBACK record_call_back(HWAVEIN hwi, UINT uMsg, DWORD dwInstance, 
     DWORD dwParam1, DWORD dwParam2);
void CALLBACK play_call_back(HWAVEOUT hwi, UINT uMsg, DWORD dwInstance, 
     DWORD dwParam1, DWORD dwParam2);

//전역함수 선언
void Set_Format(PCMWAVEFORMAT *);
void RecordWave();
void PlayWave();


void main()
{
	RecordWave();
	while(rec_event==0);
	PlayWave();
	while(ply_event==0);
}


void Set_Format(PCMWAVEFORMAT	* pcmWaveFormat)
{
     pcmWaveFormat->wf.wFormatTag=WAVE_FORMAT_PCM;
	 pcmWaveFormat->wf.nChannels=1;
	 pcmWaveFormat->wf.nSamplesPerSec=16000L;
	 pcmWaveFormat->wf.nAvgBytesPerSec=32000L;
	 pcmWaveFormat->wf.nBlockAlign=2;
	 pcmWaveFormat->wBitsPerSample=16;
}

void RecordWave()
{
	int	x;
	short *spdata;
	float thold;
	int offset=0,bk=0,flagx=-1,bye=0;
	
	HWAVEIN	hWave;
	WAVEHDR	 wh[2];
    HGLOBAL	 mmm[2];

	WAVEINCAPS	wavecaps;	
    rec_event = CreateEvent(NULL,FALSE,FALSE,NULL);

    printf("rec_event = %d\n", rec_event);

	x = waveInGetDevCaps(0,&wavecaps,sizeof(wavecaps));
	if (x==MMSYSERR_NOERROR ) printf("waveInGetDevCaps NO_ERROR\n");
	if ((wavecaps.dwFormats&1)==0)	return ;

	PCMWAVEFORMAT	pcmWaveFormat;
	Set_Format(&pcmWaveFormat);


	if ((x=waveInOpen(&hWave,WAVE_MAPPER,
		 (LPWAVEFORMATEX)&pcmWaveFormat,
		 (DWORD)(record_call_back),0L,CALLBACK_FUNCTION)))
	{
 		printf("\nFail to open waveform input device\n");
		return;

    }
	else printf("WaveOpen Ok x=%d\n",x); 

	if (x==MMSYSERR_NOERROR )
		 printf(" waveInOpen OK\n");
    else if (x==MMSYSERR_ALLOCATED )
		 printf("NO_ALLOCATED\n");
	else if (x==MMSYSERR_INVALPARAM )
		 printf("NO_INVALPARAM\n");
	else if (x==MMSYSERR_BADDEVICEID )
		 printf("NO_BADDEVICEID\n");
    else if (x==MMSYSERR_NODRIVER )
		 printf("NO_NODRIVER\n");
    else if (x==MMSYSERR_NOMEM )
		 printf("NO_NOMEM\n");
	
 		
	short i=0;
     
	for (i=0; i<2; i++)
 	{
 		mmm[i] = GlobalAlloc(GMEM_MOVEABLE|GMEM_SHARE,1600*2);
 		wh[i].lpData = (char*)GlobalLock(mmm[i]);
 		wh[i].dwBufferLength = 1600*2;
		wh[i].dwFlags = 0L;
		wh[i].reserved = 0L;
 		x = waveInPrepareHeader(hWave,&wh[i],sizeof(WAVEHDR));
 		x = waveInAddBuffer(hWave,&wh[i],sizeof(WAVEHDR));
	}
    
    printf("\nPress enter to start record\n");
	getchar();
 
	x=waveInStart(hWave);

    int	all_buffer=30; //

    for ( i=0; i<all_buffer; i++)
    {
		WaitForSingleObject(rec_event,INFINITE);
		int x = waveInUnprepareHeader(hWave,&wh[bk],sizeof(WAVEHDR));
		int size = wh[bk].dwBytesRecorded;
		memcpy((char *)data+offset,wh[bk].lpData ,size);   
		offset+=size;			
		if (size<(int)wh[bk].dwBufferLength)
		{
		  printf("Less!!\n");		 		 
		}
		wh[bk].dwFlags = 0L;
 		wh[bk].dwBufferLength = 1600*2;
		wh[bk].reserved = 0L;
		if (i < all_buffer-2)
		{
			x = waveInPrepareHeader(hWave,&wh[bk],sizeof(WAVEHDR));
			x = waveInAddBuffer(hWave,&wh[bk],sizeof(WAVEHDR));	
		}
 	    bk++;
		if (bk == 2) bk=0;
	}


    x = waveInReset(hWave);
	if(x == MMSYSERR_INVALHANDLE )  printf(" ERROR\n");

	int z[2];
    for ( i=0; i<2; i++)
    {
    	z[i]=waveInUnprepareHeader(hWave,&wh[i],sizeof(WAVEHDR));
	   	GlobalUnlock(mmm[i]);
	   	GlobalFree(mmm[i]);
    }
	x = waveInStop(hWave);
    x = waveInClose(hWave); 

    if(x!=MMSYSERR_NOERROR )
   	{
       	printf(" ERROR=%d\n",x);
   	}
	else
		printf("Record Done!!\n");
}

void PlayWave()
{
	int	x;
    HWAVEOUT	hWave;
	WAVEHDR	 wh[2];
    HGLOBAL	 mmm[2];
	WAVEOUTCAPS	wavecaps;
	
	int in_num = waveOutGetNumDevs();	
	
	if (in_num == 0) return;
	
	ply_event = CreateEvent(NULL,FALSE,FALSE,NULL);
    
	x = waveOutGetDevCaps(0,&wavecaps,sizeof(wavecaps));
	
	if ((wavecaps.dwFormats&1)==0) return;
    
	PCMWAVEFORMAT	pcmWaveFormat;
    
	Set_Format(&pcmWaveFormat);
 
    if ((x = waveOutOpen((LPHWAVEOUT)&hWave,WAVE_MAPPER,(LPWAVEFORMATEX)&pcmWaveFormat,(DWORD)play_call_back,0L,CALLBACK_FUNCTION)))
	 
 	 printf("\nFail to open waveform output device\n");
    
     waveOutSetVolume(hWave,(DWORD) 0xFFFF);

     if (x==MMSYSERR_ALLOCATED);

   	 mmm[0] = GlobalAlloc(GMEM_MOVEABLE,Record_Length);
 	 wh[0].lpData = (char*)GlobalLock(mmm[0]);
 	 wh[0].dwBufferLength = 32000*3;
     wh[0].dwFlags = 0;	
	
	 printf("press enter to start play\n");
	 getchar();
	
     waveOutSetVolume(hWave,(DWORD) 0xFFFF);
     memcpy(wh[0].lpData,data,Record_Length);
     x = waveOutPrepareHeader(hWave,&wh[0],sizeof(WAVEHDR));
 	 x = waveOutWrite(hWave,&wh[0],sizeof(WAVEHDR));	
	 WaitForSingleObject(ply_event,INFINITE);
     x = waveOutReset(hWave);
     x = waveOutUnprepareHeader(hWave,&wh[0],sizeof(WAVEHDR));
     GlobalUnlock(mmm[0]);
     GlobalFree(mmm[0]);
	 x = waveOutClose(hWave);
}

void CALLBACK play_call_back(HWAVEOUT hwi, UINT uMsg, DWORD dwInstance, 
    DWORD dwParam1, DWORD dwParam2)
{
 if(uMsg==WOM_DONE)
  {
    SetEvent(ply_event);
 }
}



void CALLBACK record_call_back(HWAVEIN hwi, UINT uMsg, DWORD dwInstance, 
    DWORD dwParam1, DWORD dwParam2)
{   
	if (uMsg==WIM_DATA)
	{	
		SetEvent(rec_event);
    }
}









