#if !defined(AFX_DSCAPTURE_H__191F6FC1_7150_11D4_9979_00E029657BA9__INCLUDED_)

#define AFX_DSCAPTURE_H__191F6FC1_7150_11D4_9979_00E029657BA9__INCLUDED_



#if _MSC_VER > 1000

#pragma once

#endif // _MSC_VER > 1000

// DSCapture.h : header file

//--------------------------------------------------------------------------------
//		DIRECT CAPTURE WRAPPER CLASS  ( 2000/8/14 )
//--------------------------------------------------------------------------------
#include "stdvar.h"
#include "wavwrite.h"	// Added by ClassView

/////////////////////////////////////////////////////////////////////////////
// CDSCapture thread

class CDSCapture : public CWinThread
{
	DECLARE_DYNCREATE(CDSCapture)
public:
		CDSCapture();           // protected constructor used by dynamic creation
		virtual ~CDSCapture();
private:
// Direct Capture
		DWORD                m_dwCaptureBufferSize;
		DWORD                m_dwNextCaptureOffset;
		DWORD                m_dwNotifySize;
		DSBPOSITIONNOTIFY    m_aPosNotify[ NUM_REC_NOTIFICATIONS + 1 ]; 
		LPDIRECTSOUNDNOTIFY m_pDSNotify;
		LPDIRECTSOUNDCAPTUREBUFFER m_pDSBCapture;
		LPDIRECTSOUNDCAPTURE m_pDSCapture;
		HANDLE m_hEvents[2];
private:
	// 저장할 WAVE FILE 생성
		HRESULT CreateFile();
		// CAPTURE 생성
		HRESULT CreateCapture();
		// Notification Object 생성
		HRESULT CreateNotifications();
		// 버퍼 생성
		HRESULT CreateBuffer();
		// CAPTURE DATA 를 화일에 쓴다.
		HRESULT Record();
		// DIRECTSOUND OBJECT들을 해제한다.
		void Release();	
		// WAVEFORMAT 을 초기화한다.
		HRESULT Init();
		// CAPTURE를 시작한다.
		HRESULT Start();
		// CAPTURE를 중지한다/
		HRESULT Stop();
private:
    	DWORD m_dwTotalBytes;
	    CWaveSoundWrite *m_pWaveWriter;
		DWORD m_nNotifyThread;
		BOOL m_bRecording;
		LPWAVEFORMATEX m_lpwFormat;


// Attributes
public:


// Operations
public:


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDSCapture)
	public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	virtual int Run();
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CDSCapture)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////
//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DSCAPTURE_H__191F6FC1_7150_11D4_9979_00E029657BA9__INCLUDED_)

