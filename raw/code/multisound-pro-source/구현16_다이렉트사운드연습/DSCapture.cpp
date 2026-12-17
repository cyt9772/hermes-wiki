// DSCapture.cpp : implementation file
//

#include "stdafx.h"
#include "DSoundEx.h"
#include "DSCapture.h"


//#ifdef _DEBUG
//#define new DEBUG_NEW
//#undef THIS_FILE
//static char THIS_FILE[] = __FILE__;
//#endif


void WriteString(char* szLog)
{
	CListBox *pLogWnd=((CListBox*)(AfxGetMainWnd()->GetDlgItem(IDC_LIST1)));
	int count = pLogWnd->GetCount();
	if(count>100)
		pLogWnd->DeleteString(0);
	pLogWnd->AddString((LPCTSTR)szLog);
	pLogWnd->SetCurSel(count);	
}

/////////////////////////////////////////////////////////////////////////////

// CDSCapture


IMPLEMENT_DYNCREATE(CDSCapture, CWinThread)


CDSCapture::CDSCapture()
{
	m_bRecording=false;
	m_lpwFormat=NULL;
	m_pDSBCapture=NULL;
	m_pDSNotify=NULL;
	m_pDSCapture=NULL;
	m_pWaveWriter=NULL;
	m_dwTotalBytes=0;
}


CDSCapture::~CDSCapture()
{
	// 녹음된 소리를 임시 저장하는 버퍼의 제거
}



BOOL CDSCapture::InitInstance()
{
	// TODO:  perform and per-thread initialization here
	return TRUE;
}


int CDSCapture::ExitInstance()
{
	// TODO:  perform any per-thread cleanup here
	Release();
	return CWinThread::ExitInstance();
}


BEGIN_MESSAGE_MAP(CDSCapture, CWinThread)
	//{{AFX_MSG_MAP(CDSCapture)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// CDSCapture message handlers


int CDSCapture::Run() 
{
	// TODO: Add your specialized code here and/or call the base class
	DWORD dwResult;
	MSG   msg;
    BOOL  bDone;


	// Create Event
    m_hEvents[0] = CreateEvent( NULL, FALSE, FALSE, NULL );
    m_hEvents[1] = CreateEvent( NULL, FALSE, FALSE, NULL );


	HWND hWnd = ((HWND)::AfxGetMainWnd()->m_hWnd);//GetForegroundWindow();
    if (hWnd == NULL)
	{
		hWnd = GetDesktopWindow();
	}

    // DIRECT SOUND CAPTURE OBJECT 를 생성한다.
    if( FAILED(CreateCapture()))
    {
        AfxMessageBox("CANNOT CREATE DIRECTSOUNDCAPTURE");
        return -1;
    }
	WriteString("CAPTURE OBJECT를 성공적으로 생성하였습니다.");

    // DIRECT SOUND CAPTURE BUFFER 를 생성한다.
	if(FAILED(CreateBuffer()))
	{
		AfxMessageBox("CANNOT CREATE DIRECTSOUNDCAPTURE BUFFER");
		return -1;
	}
	WriteString("CAPTURE BUFFER를 성공적으로 생성하였습니다.");

	// DIRECT SOUND NOTIFICATION OBJECT를 생성한다.
	if(FAILED(CreateNotifications()))
	{
		AfxMessageBox("CANNOT CREATE DIRECTSOUNDCAPTURE NOTIFY");
		return -1;
	}
		m_bRecording = TRUE;

	WriteString("NOTIFY OBJECT를 성공적으로 생성하였습니다.");

	bDone = FALSE;

	while( !bDone ) 
    { 
		dwResult = MsgWaitForMultipleObjects( 2,m_hEvents, FALSE, INFINITE, QS_ALLEVENTS );
        switch( dwResult )
        {
			// 사용지가 원하는 소리 만큼이 녹음 되었을 때
			case WAIT_OBJECT_0 + 0:
                if( FAILED(Record()))
                {
                   AfxMessageBox("Error handling DirectSound notifications.");
                    bDone = TRUE;
                }
				Sleep(10);
                break;
			// DIRECT SOUND CAPTURE가 중지 되었을 때
            case WAIT_OBJECT_0 + 1:
				Release();
				break;
			// 윈도우 메세지 핸들러가 필요
            case WAIT_OBJECT_0 + 2:
                while(::PeekMessage( &msg, NULL, 0, 0, PM_REMOVE ) ) 
                { 
					if(!IsDialogMessage(hWnd,&msg))
					{
						::TranslateMessage( &msg ); 
						::DispatchMessage( &msg ); 
					}

					if(msg.message==DS_RECORD_STOP)
						bDone = TRUE;
					if(msg.message==DS_RECORD_START)
						Start();
                }
                break;
        }
    }

    Stop();

    // Clean up everything
    Release();

    CloseHandle(m_hEvents[0] );
    CloseHandle(m_hEvents[1] );

	return CWinThread::Run();
}


/////////////////////////////////////////////////////////////////////////////
// CDSCap message handlers
// 녹음할 PCM 데이타의 포맷을 결정한다.
HRESULT CDSCapture::Init()
{
	if(m_lpwFormat)
		return S_OK;

	m_lpwFormat=(LPWAVEFORMATEX)GlobalAllocPtr(GHND,sizeof(WAVEFORMATEX));
	// 포맷 Tag
	m_lpwFormat->wFormatTag=WAVE_FORMAT_PCM;
	// Channel - 모노 or Stereo
	m_lpwFormat->nChannels=1;
	// 샘플링 레이트
	m_lpwFormat->nSamplesPerSec=22050;
	m_lpwFormat->wBitsPerSample=8;
	m_lpwFormat->nBlockAlign = m_lpwFormat->nChannels * ( m_lpwFormat->wBitsPerSample / 8 );
	m_lpwFormat->nAvgBytesPerSec = m_lpwFormat->nBlockAlign * m_lpwFormat->nSamplesPerSec;
	// 샘플 바이트
	m_lpwFormat->cbSize=0;


	return TRUE;
}

// DIRECTCAPTURE OBJECT 생성
HRESULT CDSCapture::CreateCapture()
{
	HRESULT hr;

	// 녹음할 PCM 데이타의 포맷을 정한다. 
	Init();
	// Notification Object를 최기화 한다.
    ZeroMemory( &m_aPosNotify, sizeof(DSBPOSITIONNOTIFY) * 
                               (NUM_REC_NOTIFICATIONS + 1) );
    m_dwCaptureBufferSize = 0;
    m_dwNotifySize        = 0;
    // Initialize COM
    if( hr = CoInitialize(NULL) )
        return hr;
    // DirectSoundCapture Object를 생성한다.
    if( FAILED( hr = DirectSoundCaptureCreate( NULL, &m_pDSCapture, NULL ) ) )
        return hr;

    return S_OK;
}

// DIRECTCAPTUREBUFFER 생성
HRESULT CDSCapture::CreateBuffer()
{
	HRESULT hr;
    DSCBUFFERDESC dscbd;
    Init();
    // NOTIFICATION SIZE를 결정한다.  ( 0.25초마다 Notification을 시켜 준다. )
    m_dwNotifySize =RECORD_UNIT ;
	
	if(m_lpwFormat->nBlockAlign)
		m_dwNotifySize -= m_dwNotifySize % m_lpwFormat->nBlockAlign;   

    // BUFFER SIZE를 결정해 준다. ( 버퍼 사이즈는 NOTIFICATIONS * NOTIFICATION SIZE )
    m_dwCaptureBufferSize = m_dwNotifySize * NUM_REC_NOTIFICATIONS;

    // CAPTURE의 속성을 결정한다.
    memset(&dscbd,0,sizeof(dscbd));
    dscbd.dwSize        = sizeof(dscbd);
    dscbd.dwBufferBytes = m_dwCaptureBufferSize;

	if(m_lpwFormat)
		dscbd.lpwfxFormat   = m_lpwFormat; // Set the format during creatation
	else
	{
		Init();
		dscbd.lpwfxFormat   = m_lpwFormat; // Set the format during creatation
	}
	// 드디어, CaptureBuffer를 생성한다. !!	
    if( FAILED( hr = m_pDSCapture->CreateCaptureBuffer( &dscbd, 
                                                        &m_pDSBCapture, 
                                                        NULL ) ) )
	{
		if(hr==DSERR_INVALIDPARAM)
			AfxMessageBox("INVALID PARAM TO CREATE DIRECTCAPTURE BUFFER");
		if(hr==DSERR_BADFORMAT)
			AfxMessageBox("BAD FORMAT TO TO CREATE DIRECTCAPTURE BUFFER");
		if(hr==DSERR_GENERIC)
			AfxMessageBox("GENERIC ERROR TO CREATE DIRECTCAPTURE BUFFER");
		if(hr==DSERR_NODRIVER)
			AfxMessageBox("NO DRIVER TO CREATE DIRECTCAPTURE BUFFER");
		if(hr==DSERR_OUTOFMEMORY)
			AfxMessageBox("OUT OF MEMORY TO CREATE DIRECTCAPTURE BUFFER");
		if(hr==DSERR_UNINITIALIZED)
			AfxMessageBox("UNITIALIZED TO CREATE DIRECTCAPTURE BUFFER");
        return hr;
	}
    m_dwNextCaptureOffset = 0;
    return S_OK;
}

// DIRECTCAPTURENOTIFICATION 생성
HRESULT CDSCapture::CreateNotifications()
{
	 HRESULT hr; 

    if( NULL == m_pDSBCapture )
        return E_FAIL;

    // NOTIFICATION OBJECT를 생성한다.
    if( FAILED( hr = m_pDSBCapture->QueryInterface( IID_IDirectSoundNotify, 
                                                    (VOID**)&m_pDSNotify ) ) )
        return hr;

	if( m_hEvents[0] && m_hEvents[1] )
	{
		// NOTIFICATION 위치를 셋업한다.
		for( INT i = 0; i < NUM_REC_NOTIFICATIONS; i++ )
		{
			m_aPosNotify[i].dwOffset = (m_dwNotifySize * i) + m_dwNotifySize - 1;
			m_aPosNotify[i].hEventNotify = m_hEvents[0];             
		}

		m_aPosNotify[i].dwOffset     = DSBPN_OFFSETSTOP;
		m_aPosNotify[i].hEventNotify = m_hEvents[1];
	}
	else
	{
			// Create Event
	    m_hEvents[0] = CreateEvent( NULL, FALSE, FALSE, NULL );
		m_hEvents[1] = CreateEvent( NULL, FALSE, FALSE, NULL );
				// NOTIFICATION 위치를 셋업한다.
		for( INT i = 0; i < NUM_REC_NOTIFICATIONS; i++ )
		{
			m_aPosNotify[i].dwOffset = (m_dwNotifySize * i) + m_dwNotifySize - 1;
			m_aPosNotify[i].hEventNotify = m_hEvents[0];             
		}
    
		m_aPosNotify[i].dwOffset     = DSBPN_OFFSETSTOP;
		m_aPosNotify[i].hEventNotify = m_hEvents[1];
	}

    // NOTIFICATION 객체에 설정한다.
    if( FAILED( hr = m_pDSNotify->SetNotificationPositions( NUM_REC_NOTIFICATIONS + 1, 
                                                            m_aPosNotify ) ) )
        return hr;

	if(m_lpwFormat)
	{
		ZeroMemory( m_lpwFormat, sizeof(WAVEFORMATEX) );
		m_pDSBCapture->GetFormat( m_lpwFormat, sizeof(WAVEFORMATEX), NULL );
	}
	else
	{
		if(FAILED(Init()))
		{
			AfxMessageBox("WAVEFORMAT ERROR");
			return S_FALSE;
		}
		ZeroMemory( m_lpwFormat, sizeof(WAVEFORMATEX) );
		m_pDSBCapture->GetFormat( m_lpwFormat, sizeof(WAVEFORMATEX), NULL );
	}

    return S_OK;
}



HRESULT CDSCapture::Stop()
{
	if( NULL == m_pDSBCapture )
        return S_OK;

    if(FAILED(m_pDSBCapture->Stop()))
	{
		WriteString("CAPTURE STOP이 성공적으로 이루어 지지 않았습니다.");
		return S_FALSE;
	}

	Sleep(200);
	m_pWaveWriter->Close(m_dwTotalBytes);

	if(m_pWaveWriter)
	{
		delete m_pWaveWriter;
		m_pWaveWriter=NULL;
	}

	// 남아 있는 데이타를 불러 온다.
	WriteString("CAPTURE STOP이 성공적으로 이루어 졌습니다.");

    return S_OK;
}


HRESULT CDSCapture::Start()
{    
	// DIRECT SOUND CPATURE를 시작한다.
	// 저장할 파일을 생성한다.
	if(FAILED(CreateFile()))
		return S_FALSE;

	WriteString("WAVE FILE를 생성하는데 성공했습니다.");

	if(FAILED(m_pDSBCapture->Start( DSCBSTART_LOOPING )))
	{
		AfxMessageBox("CANNOT START CAPTURE");
		return S_OK;
	}

	WriteString("SOUND CAPTURE가 시작되었습니다.");
	return S_OK;
}


HRESULT CDSCapture::Record()
{
	HRESULT hr;
    VOID*   pbCaptureData    = NULL;
    DWORD   dwCaptureLength;
    VOID*   pbCaptureData2   = NULL;
    DWORD   dwCaptureLength2;
    VOID*   pbPlayData       = NULL;
    DWORD   dwReadPos;
    DWORD   dwCapturePos;
    LONG lLockSize;
	UINT nSizeWrote=0;
	char pBuffer[100];

	LPBYTE tmpDataBuffer=new BYTE[m_dwNotifySize*5];

	if( FAILED( hr = m_pDSBCapture->GetCurrentPosition( &dwCapturePos, &dwReadPos ) ) )
        return hr;


    lLockSize = dwReadPos - m_dwNextCaptureOffset;
    if( lLockSize < 0 )
        lLockSize += m_dwCaptureBufferSize;

    // Block align lock size so that we are always write on a boundary
    lLockSize -= (lLockSize % m_dwNotifySize);

    if( lLockSize == 0 )
        return S_FALSE;

    // Lock the capture buffer down
    if( FAILED( hr = m_pDSBCapture->Lock( m_dwNextCaptureOffset, 
										  lLockSize, 
										  &pbCaptureData, &dwCaptureLength, 
										  &pbCaptureData2, &dwCaptureLength2, 0L ) ) )
    return hr;


    //1. Get Recorded Sound
    if(dwCaptureLength<(RECORD_UNIT+100))
	{
		CopyMemory(tmpDataBuffer,pbCaptureData,dwCaptureLength);
		Sleep(10);
	}

    // Unlock the capture buffer
    m_pDSBCapture->Unlock( pbCaptureData, dwCaptureLength, NULL, 0 );

    // Move the capture offset along
    m_dwNextCaptureOffset += dwCaptureLength; 
    m_dwNextCaptureOffset %= m_dwCaptureBufferSize; // Circular buffer

    if( pbCaptureData2 != NULL )
    {
		if(dwCaptureLength<(RECORD_UNIT+100))
		{
	       	CopyMemory(tmpDataBuffer+dwCaptureLength,
							(BYTE*)pbCaptureData2,
									dwCaptureLength2);
		}

        // Unlock the capture buffer
        m_pDSBCapture->Unlock( pbCaptureData2, dwCaptureLength2, NULL, 0 );

        // Move the capture offset along
        m_dwNextCaptureOffset += dwCaptureLength2; 
        m_dwNextCaptureOffset %= m_dwCaptureBufferSize; // Circular buffer
    }
	// WAVE FILE에 기록한다.
	if(dwCaptureLength+dwCaptureLength2<=m_dwNotifySize*5)
		if(m_pWaveWriter)
			m_pWaveWriter->Write(dwCaptureLength+dwCaptureLength2,
												tmpDataBuffer,&nSizeWrote);
	m_dwTotalBytes+=nSizeWrote;
	sprintf(pBuffer,"총 %d 바이트이고, %d 바이트가 파일에 저장되었습니다.",
													m_dwTotalBytes,nSizeWrote);
	WriteString((LPSTR)pBuffer);

	delete tmpDataBuffer;

	return S_OK;
}

void CDSCapture::Release()
{
	SAFE_RELEASE( m_pDSNotify );
    SAFE_RELEASE( m_pDSBCapture );
	SAFE_RELEASE(m_pDSCapture);
	if(m_lpwFormat)
	{	
		GlobalFreePtr(m_lpwFormat);
		m_lpwFormat=NULL;
	}
	WriteString("DIRECT OBJECT들이 성공적으로 제거 되었습니다.");
}

HRESULT CDSCapture::CreateFile()
{
	CString strFileName;
	CFileDialog soundFileDlg(false,"wav","example.wav",OFN_OVERWRITEPROMPT,NULL,NULL);

	WAVEFORMATEX wFormat;
	// WAVE TAG
	wFormat.wFormatTag=WAVE_FORMAT_PCM;
	// MONO OR STEREO
	wFormat.nChannels=1;
	// SAMPLING RATE
	wFormat.nSamplesPerSec=22050;
	// SAMPLE BYTE
	wFormat.wBitsPerSample=8;
	wFormat.nBlockAlign = wFormat.nChannels * (wFormat.wBitsPerSample / 8 );
	wFormat.nAvgBytesPerSec = wFormat.nBlockAlign * wFormat.nSamplesPerSec;
	wFormat.cbSize=0;

	if(IDOK==soundFileDlg.DoModal())
	{
		strFileName=soundFileDlg.GetPathName();
		m_pWaveWriter=new CWaveSoundWrite;
		m_pWaveWriter->Open((LPSTR)(LPCTSTR)strFileName,&wFormat);
		WriteString("WAVE FILE를 성공적으로 생성하였습니다.");
	}
	else
	{
		WriteString("WAVE FILE를 생성하는데 실패했습니다.");
		return S_FALSE;
	}
	return S_OK;
}

