// DSound.cpp : implementation file
//
#include "stdafx.h"
#include "DSoundEx.h"
#include "DSound.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDSound
void WriteString(char* szLog);

IMPLEMENT_DYNCREATE(CDSound, CWinThread)

CDSound::CDSound()
{
	m_bIsPlaying=false;
	m_pWaveFileReader=NULL;
	m_lpDSBuffer=NULL;
	m_pDSound=NULL;
}

CDSound::~CDSound()
{
}

BOOL CDSound::InitInstance()
{
	// TODO:  perform and per-thread initialization here
	return TRUE;
}

int CDSound::ExitInstance()
{
	// TODO:  perform any per-thread cleanup here
	return CWinThread::ExitInstance();
}

BEGIN_MESSAGE_MAP(CDSound, CWinThread)
	//{{AFX_MSG_MAP(CDSound)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDSound message handlers

int CDSound::Run() 
{
	// TODO: Add your specialized code here and/or call the base class
	MSG msg;
	HWND hWnd = ((HWND)::AfxGetMainWnd()->m_hWnd);//GetForegroundWindow();
	if (hWnd == NULL)
	{
		hWnd = GetDesktopWindow();
	}
	while(::GetMessage(&msg,NULL,0,0))
	{					
	       TranslateMessage( &msg ); 
           DispatchMessage( &msg ); 
	
		if(msg.message==DS_PLAY_STOP)
		{
			if(FAILED(Stop()))
			{
				AfxGetMainWnd()->PostMessage(DS_PLAY_ERROR,0,0);
				return S_FALSE;
			}
			if(FAILED(Release()))
				return S_FALSE;
		}

		if(msg.message==DS_PLAY_START)
		{
			if(FAILED(CreateDirectSound()))
			{
				AfxGetMainWnd()->PostMessage(DS_PLAY_ERROR,0,0);
				return S_FALSE;
			}
			if(FAILED(CreateBuffer((LPCTSTR)msg.lParam)))
			{
				char *pSzFile=(char*)msg.lParam;
				delete pSzFile;
				AfxGetMainWnd()->PostMessage(DS_PLAY_ERROR,0,0);
				return S_FALSE;
			}
			char *pSzFile=(char*)msg.lParam;
			delete pSzFile;

			if(FAILED(Play((bool)msg.wParam)))
			{
				AfxGetMainWnd()->PostMessage(DS_PLAY_ERROR,0,0);
				return S_FALSE;
			}
		}

	}

	return CWinThread::Run();
}

HRESULT CDSound::CreateDirectSound()
{
	HRESULT             hr;
    LPDIRECTSOUNDBUFFER pDSBPrimary = NULL;

	HWND hWnd = ((HWND)::AfxGetMainWnd()->m_hWnd);//GetForegroundWindow();
	if (hWnd == NULL)
	{
		hWnd = GetDesktopWindow();
	}
    // Create IDirectSound using the primary sound device
    if( FAILED( hr = DirectSoundCreate( NULL, &m_pDSound, NULL ) ) )
    {
		WriteString("DIRECT SOUND를 생성하는데 실패했습니다.");
		return hr;
	}

	WriteString("DIRECT SOUND를 생성했습니다.");	
    // Set coop level to DSSCL_PRIORITY
    if( FAILED( hr = m_pDSound->SetCooperativeLevel( hWnd, DSSCL_PRIORITY ) ) )
	{
		WriteString("COOPERATIVE LEVEL를 결정하는데 실패했습니다.");
		return hr;
	}
	WriteString("COOPERATIVE LEVEL를 잘 결정하였습니다.");

    // Get the primary buffer 
    DSBUFFERDESC dsbd;
    ZeroMemory( &dsbd, sizeof(DSBUFFERDESC) );
    dsbd.dwSize        = sizeof(DSBUFFERDESC);
    dsbd.dwFlags       = DSBCAPS_PRIMARYBUFFER;
    dsbd.dwBufferBytes = 0;
    dsbd.lpwfxFormat   = NULL;
       
    if( FAILED( hr = m_pDSound->CreateSoundBuffer( &dsbd, &pDSBPrimary, NULL ) ) )
        return hr;

    // Set primary buffer format to 22kHz and 16-bit output.
    WAVEFORMATEX wfx;
    ZeroMemory( &wfx, sizeof(WAVEFORMATEX) ); 
    wfx.wFormatTag      = WAVE_FORMAT_PCM; 
    wfx.nChannels       = 2; 
    wfx.nSamplesPerSec  = 22050; 
    wfx.wBitsPerSample  = 16; 
    wfx.nBlockAlign     = wfx.wBitsPerSample / 8 * wfx.nChannels;
    wfx.nAvgBytesPerSec = wfx.nSamplesPerSec * wfx.nBlockAlign;

    if( FAILED( hr = pDSBPrimary->SetFormat(&wfx) ) )
	{
		WriteString("PRIMARY BUFFER의 포맷을 결정하지 못했습니다.");
		return hr;
	}

	WriteString("PRIMARY BUFFER를 잘 결정하였습니다.");
    SAFE_RELEASE( pDSBPrimary );
	return S_OK;
}

HRESULT CDSound::CreateBuffer(CString strFileName)
{
	// Create the static DirectSound buffer 
	HRESULT hr; 

    // Free any previous globals 
    SAFE_DELETE( m_pWaveFileReader );
    SAFE_RELEASE( m_lpDSBuffer );

    // Create a new wave file class
    m_pWaveFileReader = new CWaveSoundRead();

    // Load the wave file
    if( FAILED( m_pWaveFileReader->Open((LPSTR)(LPCTSTR)strFileName)))
    {
		WriteString("WAVE FILE를 여는데 실패했습니다.");
        return S_FALSE;
    }

	WriteString("WAVE FILE를 열었습니다.");
    DSBUFFERDESC dsbd;
    ZeroMemory( &dsbd, sizeof(DSBUFFERDESC) );
    dsbd.dwSize        = sizeof(DSBUFFERDESC);
    dsbd.dwFlags       = DSBCAPS_STATIC;
    dsbd.dwBufferBytes = m_pWaveFileReader->m_ckIn.cksize;
    dsbd.lpwfxFormat   = m_pWaveFileReader->m_pwfx;

    if( FAILED( hr = m_pDSound->CreateSoundBuffer( &dsbd, &m_lpDSBuffer, NULL ) ) )
	{
		WriteString("DIRECT BUFFER를 생성하는데 실패했습니다.");
		return hr;
	}
	WriteString("DIRECT BUFFER를 생성하였습니다.");

    // Remember how big the buffer is
    m_dwBufferBytes = dsbd.dwBufferBytes;
	return S_OK;
}

HRESULT CDSound::Release()
{
	SAFE_DELETE( m_pWaveFileReader );
    SAFE_RELEASE( m_lpDSBuffer );
    SAFE_RELEASE( m_pDSound ); 
	WriteString("DIRECT OBJECT들을 해제하는데 성공하였습니다.");
    return S_OK;

}

HRESULT CDSound::CopyData()
{
    HRESULT hr; 
    BYTE*   pbWavData; // Pointer to actual wav data 
    UINT    cbWavSize; // Size of data
    VOID*   pbData  = NULL;
    VOID*   pbData2 = NULL;
    DWORD   dwLength;
    DWORD   dwLength2;

    // The size of wave data is in pWaveFileSound->m_ckIn
    int nFileSize = m_pWaveFileReader->m_ckIn.cksize;

    // Allocate that buffer.
    pbWavData = new BYTE[ nFileSize ];
    if( NULL == pbWavData )
        return E_OUTOFMEMORY;

    if( FAILED( hr = m_pWaveFileReader->Read( nFileSize, 
                                           pbWavData, 
                                           &cbWavSize ) ) )           
        return hr;

    // Reset the file to the beginning 
    m_pWaveFileReader->Reset();

    // Lock the buffer down
    if( FAILED( hr = m_lpDSBuffer->Lock( 0, m_dwBufferBytes, &pbData, &dwLength, 
                                   &pbData2, &dwLength2, 0L ) ) )
        return hr;

    // Copy the memory to it.
    memcpy( pbData, pbWavData, m_dwBufferBytes );

    // Unlock the buffer, we don't need it anymore.
    m_lpDSBuffer->Unlock( pbData, m_dwBufferBytes, NULL, 0 );
    pbData = NULL;

    SAFE_DELETE( pbWavData );
	m_pWaveFileReader->Close();
	delete m_pWaveFileReader;
	m_pWaveFileReader=NULL;

	WriteString("PLAY할 DATA를 버퍼로 전송하였습니다.");
    return S_OK;

}

HRESULT CDSound::Play(bool bRepeat)
{
	HRESULT hr;

    if( NULL == m_lpDSBuffer )
        return E_FAIL;
	if(FAILED(GetBufferControl()))
		return E_FAIL;

	WriteString("BUFFER의 통제권을 얻었습니다.");
    // Play buffer 
    DWORD dwLooped = bRepeat ? DSBPLAY_LOOPING : 0L;
    if( FAILED( hr = m_lpDSBuffer->Play( 0, 0, dwLooped ) ) )
        return hr;
	WriteString("PLAY를 시작합니다.");
	m_bIsPlaying=true;
	return S_OK;

}

HRESULT CDSound::Stop()
{    
	if( NULL == m_lpDSBuffer )
        return S_FALSE;

    m_lpDSBuffer->Stop();

	m_bIsPlaying=false;

	return S_OK;
}

HRESULT CDSound::GetBufferControl()
{
	HRESULT hr;

    if( NULL == m_lpDSBuffer )
        return S_OK;

    DWORD dwStatus;
    if( FAILED( hr = m_lpDSBuffer->GetStatus( &dwStatus ) ) )
        return hr;

    if( dwStatus & DSBSTATUS_BUFFERLOST )
    {
        do 
        {
            hr = m_lpDSBuffer->Restore();
            if( hr == DSERR_BUFFERLOST )
                Sleep( 10 );
        }
        while( hr = m_lpDSBuffer->Restore() );
    }

   if( FAILED( hr = CopyData() ) )
            return hr;

    return S_OK;
}

