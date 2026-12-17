// WavReadExDoc.cpp : implementation of the CWavReadExDoc class
//

#include "stdafx.h"
#include "WavReadEx.h"

#include "WavReadExDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWavReadExDoc

IMPLEMENT_DYNCREATE(CWavReadExDoc, CDocument)

BEGIN_MESSAGE_MAP(CWavReadExDoc, CDocument)
	//{{AFX_MSG_MAP(CWavReadExDoc)
	ON_COMMAND(IDM_OPEN, OnOpen)
	ON_COMMAND(IDM_SAVE, OnSave)
	ON_COMMAND(IDM_MA_FILTERING, OnMaFiltering)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWavReadExDoc construction/destruction

CWavReadExDoc::CWavReadExDoc()
{
	// TODO: add one-time construction code here
  isFile = FALSE;
	max_amp = 0; 
    min_amp = 0;
	nFileSize = 0;
	SamplingRate = 0;
	Resolution = 0;

	m_pWaveFileReader=NULL;//<<<<======아주 중요
}

CWavReadExDoc::~CWavReadExDoc()
{
}

BOOL CWavReadExDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CWavReadExDoc serialization

void CWavReadExDoc::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
		// TODO: add storing code here
	}
	else
	{
		// TODO: add loading code here
	}
}

/////////////////////////////////////////////////////////////////////////////
// CWavReadExDoc diagnostics

#ifdef _DEBUG
void CWavReadExDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CWavReadExDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWavReadExDoc commands

void CWavReadExDoc::OnOpen() 
{
  BYTE*   pbWavData; // Pointer to actual wav data 
  UINT    cbWavSize; // Size of data
  int i;
	
  m_pWaveFileReader = new CWaveSoundRead();

  CFileDialog soundFileDlg(true,"wav","example.wav",OFN_OVERWRITEPROMPT,NULL,NULL);

  szFilePath=new char[50];
	 
	if(IDOK==soundFileDlg.DoModal())
	{
	   strFileName=soundFileDlg.GetPathName();
	   // Load the wave file
       if( FAILED( m_pWaveFileReader->Open((LPSTR)(LPCTSTR)strFileName)))
	   {
	    	AfxMessageBox("WAVE FILE를 여는데 실패했습니다.");
            exit(0);
	   }

	   nFileSize = m_pWaveFileReader->m_ckIn.cksize;
       pbWavData = new BYTE[nFileSize];
	   BUFFER = new short[nFileSize/2];

	   if( FAILED(m_pWaveFileReader->Read(nFileSize, pbWavData, &cbWavSize)))
	   {
	    	AfxMessageBox("WAVE FILE를 읽는데 실패했습니다.");
            exit(0);
	   }

       // Reset the file to the beginning 
       m_pWaveFileReader->Reset();

	   SamplingRate = m_pWaveFileReader->m_pwfx->nSamplesPerSec;
	   Resolution = m_pWaveFileReader->m_pwfx->wBitsPerSample;

	   // Copy the memory to it.
       memcpy(BUFFER, pbWavData, nFileSize); //origin data(BYTE) copy to BUFFER(Short)
      
	   for(i = 0 ; i < nFileSize/2 ; i++){
          if (BUFFER[i] > max_amp) 	max_amp = BUFFER[i];
          if (BUFFER[i] < min_amp) 	min_amp = BUFFER[i];
	   }

	   delete pbWavData;
     delete m_pWaveFileReader;

	   m_pWaveFileReader->Close();
	   m_pWaveFileReader=NULL;
	}
	else
		AfxMessageBox("사운드 화일 이름을 선택해 주세요 !!");			
    

    isFile = TRUE;
  	UpdateAllViews(NULL);	
}

void CWavReadExDoc::OnSave() 
{
	BYTE*   pbWavData; // Pointer to actual wav data 
	UINT    cbWavSize; // Size of data

	int chk;
	chk = 2;
	//8비트는 1바이트  chk=1; 
  //16비트는 2바이트 chk=2; 
  //32 비트는 4바이트	chk=4;

	WAVEFORMATEX m_pwfx;// Pointer to WAVEFORMATEX structure

	m_pwfx.cbSize = nFileSize; //저장할 byte
  m_pwfx.nAvgBytesPerSec = 16000*1*chk;//스테레오일 경우 16000*2*chk
	m_pwfx.nBlockAlign = chk*1;////스테레오일 경우 chk*2
	m_pwfx.nChannels = 1; //모노1 스테레오2
	m_pwfx.nSamplesPerSec = 16000; // 11kHz=11025 22kHz=22050 44kHz=44100 8kHz = 8000
	m_pwfx.wBitsPerSample = 16;
	m_pwfx.wFormatTag = 1;//웨이브 화일 포맷을 읽을 것

    
	m_pWaveFileWriter = new CWaveSoundWrite();

	CFileDialog soundFileDlg(false,"wav","example.wav",OFN_OVERWRITEPROMPT,NULL,NULL);

	szFilePath=new char[50];
	
	if(IDOK==soundFileDlg.DoModal())
	{
	   strFileName=soundFileDlg.GetPathName();

     if( FAILED( m_pWaveFileWriter->Open((LPSTR)(LPCTSTR)strFileName, &m_pwfx)))
	   {
	    	AfxMessageBox("WAVE FILE를 여는데 실패했습니다.");
            exit(0);
	   }

     pbWavData = new BYTE[nFileSize];


     memcpy(pbWavData, BUFFER, nFileSize); //origin BUFFER(Short) copy to data(BYTE)

	   if( FAILED(m_pWaveFileWriter->Write(nFileSize, pbWavData, &cbWavSize)))
	   {
	    	AfxMessageBox("WAVE FILE를 쓰는데 실패했습니다.");
            exit(0);
	   }


	   delete pbWavData;
       delete m_pWaveFileWriter;

	   m_pWaveFileWriter->Close(nFileSize);
	   m_pWaveFileWriter = NULL;
	}
	else
		AfxMessageBox("저장할 사운드 화일 이름을 선택해 주세요 !!");	

}

void CWavReadExDoc::OnMaFiltering() 
{

  for(int i = 0 ;i < nFileSize/2; i++)
	{
		int sum=0;
		for(int j=0;j<5;j++)
		{
			if( (i+j) >= nFileSize/2)	break;

			sum += BUFFER[i+j];
		}
		sum = sum/5;
		BUFFER[i]=sum;
	}

	UpdateAllViews(NULL);	
}
