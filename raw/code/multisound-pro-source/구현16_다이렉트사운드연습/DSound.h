#if !defined(AFX_DSOUND_H__41C65081_715D_11D4_9979_00E029657BA9__INCLUDED_)

#define AFX_DSOUND_H__41C65081_715D_11D4_9979_00E029657BA9__INCLUDED_



#include "wavread.h"	// Added by ClassView

#if _MSC_VER > 1000

#pragma once

#endif // _MSC_VER > 1000

// DSound.h : header file


//---------------------------------------------------------------------------------
// DIRECT SOUND WRAPPER CLASS ( 2000/8/14 )
//---------------------------------------------------------------------------------
#include "stdvar.h"


/////////////////////////////////////////////////////////////////////////////
// CDSound thread

class CDSound : public CWinThread
{
	DECLARE_DYNCREATE(CDSound)
public:
	CDSound();           // protected constructor used by dynamic creation
	virtual ~CDSound();
private:
	HRESULT GetBufferControl();
	HRESULT Play(bool bRepeat);
	HRESULT CopyData();
	CWaveSoundRead* m_pWaveFileReader;
	BOOL m_bIsPlaying;
	DWORD m_dwBufferBytes;
	HRESULT Release();
	HRESULT CreateBuffer(CString strFileName);
	HRESULT CreateDirectSound();
	LPDIRECTSOUNDBUFFER		m_lpDSBuffer;			// Sound buffer
	LPDIRECTSOUND			m_pDSound;
	HRESULT Stop();
// Attributes
public:

// Operations
public:
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDSound)
	public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	virtual int Run();
	//}}AFX_VIRTUAL

// Implementation


	// Generated message map functions
	//{{AFX_MSG(CDSound)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

////{{AFX_INSERT_LOCATION}}
//// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DSOUND_H__41C65081_715D_11D4_9979_00E029657BA9__INCLUDED_)
