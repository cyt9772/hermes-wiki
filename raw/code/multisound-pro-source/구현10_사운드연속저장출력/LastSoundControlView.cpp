// LastSoundControlView.cpp : implementation of the CLastSoundControlView class
//

#include "stdafx.h"
#include "LastSoundControl.h"

#include "LastSoundControlDoc.h"
#include "LastSoundControlView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

#include "SoundIn.h"
#include "SoundOut.h"

extern CSoundIn SoundIn;
extern CSoundOut SoundOut;
extern char inputdata[16000*2*60];
extern short inputdata16[16000*60];
extern int offset;

/////////////////////////////////////////////////////////////////////////////
// CLastSoundControlView



IMPLEMENT_DYNCREATE(CLastSoundControlView, CScrollView)

BEGIN_MESSAGE_MAP(CLastSoundControlView, CScrollView)
	//{{AFX_MSG_MAP(CLastSoundControlView)
	ON_COMMAND(ID_PLAY_STOP, OnPlayStop)
	ON_COMMAND(ID_PLAY, OnPlay)
	ON_COMMAND(ID_RECORD, OnRecord)
	ON_COMMAND(ID_RECORD_STOP, OnRecordStop)
	ON_COMMAND(ID_FILE_OPEN, OnFileOpen)
	ON_COMMAND(ID_FILE_SAVE, OnFileSave)
	ON_WM_TIMER()
	ON_COMMAND(ID_PLUS, OnPlus)
	ON_COMMAND(ID_MINUS, OnMinus)
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CScrollView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CLastSoundControlView construction/destruction

CLastSoundControlView::CLastSoundControlView()
{
	// TODO: add construction code here
	// 생성자에서 초기값 설정
	amp_scale = 0.0;
	max_amp = 0;
	min_amp = 0;

}

CLastSoundControlView::~CLastSoundControlView()
{
}

BOOL CLastSoundControlView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CScrollView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CLastSoundControlView drawing

void CLastSoundControlView::OnDraw(CDC* pDC)
{
	CLastSoundControlDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

  pDC->MoveTo(0, pt.y/2);
  
  for(int i= 0; i < pt.x; i++)
	{
	      pDC->LineTo(i ,pt.y/2 + (int)(inputdata16[i*(offset/2)/pt.x]*amp_scale));
	}
}

void CLastSoundControlView::OnInitialUpdate()
{
	CScrollView::OnInitialUpdate();

  //도큐먼트의 크기를 정한다.
	CSize DocSize(pt.x,pt.y);
	//맵핑 모드와 도큐먼트 크기를 설정한다.
	SetScrollSizes(MM_TEXT,DocSize);

}

/////////////////////////////////////////////////////////////////////////////
// CLastSoundControlView printing

BOOL CLastSoundControlView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CLastSoundControlView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CLastSoundControlView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CLastSoundControlView diagnostics

#ifdef _DEBUG
void CLastSoundControlView::AssertValid() const
{
	CScrollView::AssertValid();
}

void CLastSoundControlView::Dump(CDumpContext& dc) const
{
	CScrollView::Dump(dc);
}

CLastSoundControlDoc* CLastSoundControlView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CLastSoundControlDoc)));
	return (CLastSoundControlDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CLastSoundControlView message handlers

void CLastSoundControlView::OnPlayStop() 
{
	SoundOut.CloseOutput();
    KillTimer(1);
}

void CLastSoundControlView::OnPlay() 
{
	CLastSoundControlDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	SoundOut.m_WaveOutSampleRate = 16000;
	SoundOut.m_SizeRecord = offset;

	SoundOut.pWave = (LPBYTE)inputdata16;
	SoundOut.PlayAll();
	SoundOut.m_passPoint = 0;
	SetTimer(1,10,NULL);
}

void CLastSoundControlView::OnRecord() 
{
	CLastSoundControlDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	
	offset = 0;
	Invalidate(TRUE);
	CClientDC dc(this);
	OnDraw(&dc);

	SoundIn.OpenMic();
	pDoc->isRecord = TRUE;

}

void CLastSoundControlView::OnRecordStop() 
{
	CLastSoundControlDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	if(pDoc->isRecord ==FALSE)
	{
		AfxMessageBox("녹음 버튼을 누르세요");
	}
	else
	{
		SoundIn.CloseMic();
		memcpy(inputdata16, inputdata, offset);
    CalAmpMinMax();

		Invalidate(TRUE);

  	SoundOut.m_bisData = TRUE; //녹음하거나 파일을 읽었을때 확인 프래그 
		OnInitialUpdate();
	}
}

void CLastSoundControlView::OnFileOpen() 
{
	CLastSoundControlDoc* pDoc = GetDocument();
    ASSERT_VALID(pDoc);

	BYTE *pbWavData; //웨이브 파일에서 실제 데이타를 읽어올 포인터
	UINT cbWavSize; //실제 읽어온 데이타의 크기

    max_amp = -999;
    min_amp =  999;
    amp_scale = 0.0;

	CFileDialog SoundFileDlg(true, "wav", "example.wav", OFN_OVERWRITEPROMPT, NULL, NULL);

	if(SoundFileDlg.DoModal()==IDOK)
	{
		pDoc->strFileName = SoundFileDlg.GetFileName();

		if(FAILED(pDoc->m_pWaveFileReader->Open((LPSTR)(LPCTSTR)pDoc->strFileName)))//CString을 char*로 바꾸려고.
		{																			
	    	AfxMessageBox("WAVE FILE를 여는데 실패했습니다.");
            exit(0);
		}
		pDoc->nFileSize = pDoc->m_pWaveFileReader->m_ckIn.cksize;
		pbWavData = new BYTE[pDoc->nFileSize];

		if(FAILED(pDoc->m_pWaveFileReader->Read(pDoc->nFileSize, pbWavData, &cbWavSize)))
		{
			AfxMessageBox("WAVE FILE를 읽는데 실패했습니다.");
            exit(0);
	   }

		// Reset the file to the beginning 
		pDoc->m_pWaveFileReader->Reset(); 

		pDoc->SamplingRate = pDoc->m_pWaveFileReader->m_pwfx->nSamplesPerSec;
		pDoc->Resolution = pDoc->m_pWaveFileReader->m_pwfx->wBitsPerSample;

    memcpy(inputdata16, pbWavData, pDoc->nFileSize);

	offset = pDoc->nFileSize; 
    //offset는 큰 버퍼에 실제 버퍼의 크기
	//파일에서 읽어올 경우, 이 값은 nFileSize
    CalAmpMinMax();

		pDoc->m_pWaveFileReader->Close();

    delete pbWavData; 
		pDoc->isFile = TRUE;
    pDoc->ScrollSize = pDoc->nFileSize/2;
		SoundOut.m_bisData=TRUE;
	}
	else
		AfxMessageBox("사운드 화일 이름을 입력해 주세요");

	//pDoc->isTimeShow = FALSE;//새파일열때는 시간축으로 보여주지 않음

	OnInitialUpdate();
}

void CLastSoundControlView::CalAmpMinMax()
{
  CLastSoundControlDoc* pDoc = GetDocument();
  ASSERT_VALID(pDoc);
	
  for(int i = 0 ; i < offset/2 ; i++){
			if (inputdata16[i] > max_amp) 	max_amp = inputdata16[i];
			if (inputdata16[i] < min_amp) 	min_amp = inputdata16[i];
	}
  amp_scale = (float)pt.y /(float)(max_amp*2);
}

void CLastSoundControlView::OnFileSave() 
{

	CLastSoundControlDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	if(pDoc->isRecord==FALSE)
	{
		AfxMessageBox("녹음한 파일만을 저장합니다.");
	}
	else
	{
		BYTE* pbWavData; //실제 웨이브 데이타의 포인터
		UINT cbWavSize;

		int chk;
		chk=2;
		//8비트는 1바이트  chk=1; //16비트는 2바이트 chk=2; //32 비트는 4바이트	chk=4;

		WAVEFORMATEX m_pwfx;        // Pointer to WAVEFORMATEX structure

		m_pwfx.cbSize = offset;  //offset이 저장된 1byte를 나타내니까...
		m_pwfx.nAvgBytesPerSec = 16000*1*chk;
		m_pwfx.nBlockAlign = chk*1;
		m_pwfx.nChannels=1;
		m_pwfx.wBitsPerSample=16;
		m_pwfx.nSamplesPerSec=16000;
		m_pwfx.wFormatTag=1;//웨이브 화일 포맷을 읽을것

		CFileDialog soundFileDlg(false,"wav","example.wav",OFN_OVERWRITEPROMPT,NULL,NULL);

		if(IDOK==soundFileDlg.DoModal())
		{
			pDoc->strFileName = soundFileDlg.GetPathName();
			if( FAILED( pDoc->m_pWaveFileWriter->Open((LPSTR)(LPCTSTR)pDoc->strFileName, &m_pwfx)))
			{
	    		AfxMessageBox("WAVE FILE를 여는데 실패했습니다.");
				exit(0);
			}

		pbWavData = new BYTE[offset];
		memcpy(pbWavData, inputdata, offset);

		if( FAILED(pDoc->m_pWaveFileWriter->Write(offset, pbWavData, &cbWavSize)))
			{
	    	AfxMessageBox("WAVE FILE를 쓰는데 실패했습니다.");
				exit(0);
			}


			delete pbWavData;
       pDoc->m_pWaveFileWriter->Close(offset);
		}
		else
			AfxMessageBox("저장할 사운드 화일 이름을 선택해 주세요 !!");
	}
}

void CLastSoundControlView::OnTimer(UINT nIDEvent) 
{
	// TODO: Add your message handler code here and/or call default
	CLastSoundControlDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

  switch(nIDEvent){
  case 1:
		CClientDC dc(this);
		SoundOut.m_passPoint  += 160;
		if(SoundOut.m_passPoint > SoundOut.m_SizeRecord/2 )//바이트로 계산.
			KillTimer(1);

		CString temp;
		temp.Format("%d",SoundOut.m_passPoint);
		dc.TextOut(350,0,temp);
    break;
  }
	
	CScrollView::OnTimer(nIDEvent);
}

void CLastSoundControlView::OnPlus() 
{
 	pt.x += 100;
	OnInitialUpdate();
}

void CLastSoundControlView::OnMinus() 
{
	pt.x-= 100;
	OnInitialUpdate();
}

void CLastSoundControlView::OnSize(UINT nType, int cx, int cy) 
{
	CScrollView::OnSize(nType, cx, cy);
	
  pt.x = cx;
  pt.y = cy;
}
