// ScanSpectrogramDoc.cpp : implementation of the CScanSpectrogramDoc class
//

#include "stdafx.h"
#include "ScanSpectrogram.h"

#include "ScanSpectrogramDoc.h"
#include "ScanSpectrogramView.h"


#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

int DOTPOINT[6] = {32, 64, 128, 256, 512, 1024};
int LOG2[6] = {5, 6, 7, 8, 9, 10};

/////////////////////////////////////////////////////////////////////////////
// CScanSpectrogramDoc

IMPLEMENT_DYNCREATE(CScanSpectrogramDoc, CDocument)

BEGIN_MESSAGE_MAP(CScanSpectrogramDoc, CDocument)
	//{{AFX_MSG_MAP(CScanSpectrogramDoc)
	ON_COMMAND(ID_FILE_OPEN, OnFileOpen)
	ON_COMMAND(IDM_WIDE, OnWide)
	ON_COMMAND(IDM_NARROW, OnNarrow)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CScanSpectrogramDoc construction/destruction

CScanSpectrogramDoc::CScanSpectrogramDoc()
{
	// TODO: add one-time construction code here
    isFile = FALSE;
	max_amp = 0; 
    min_amp = 0;
	nFileSize = 0;
	SamplingRate = 0;
	Resolution = 0;

	STEP_SIZE = 60;
	WINDOW_SIZE = 512;

	m_pWaveFileReader=NULL;
}

CScanSpectrogramDoc::~CScanSpectrogramDoc()
{
}

BOOL CScanSpectrogramDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CScanSpectrogramDoc serialization

void CScanSpectrogramDoc::Serialize(CArchive& ar)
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
// CScanSpectrogramDoc diagnostics

#ifdef _DEBUG
void CScanSpectrogramDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CScanSpectrogramDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CScanSpectrogramDoc commands

void CScanSpectrogramDoc::OnFileOpen() 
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
       
	   short_size = nFileSize/2;
      
       max_amp = 0;
       min_amp = 0;
  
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

    POSITION pos = GetFirstViewPosition();
  	CScanSpectrogramView* pView = (CScanSpectrogramView*)GetNextView(pos);
    pView->drawFlag = TRUE;
  	
    UpdateAllViews(NULL);	

}

void CScanSpectrogramDoc::Start_FFT()
{
    complex  *data1, *data2;
    double   real, imag;

  	if(!isFile){ 
	    AfxMessageBox("wav file을 먼저 선택해야쥐!!");
	    return;
    }  

    ds = new double[WINDOW_SIZE];

    spectrogram = (double **) malloc(frame_size*sizeof(double *));
    for(int j = 0; j < frame_size; j++){
          spectrogram[j] = (double *)malloc((FFT_POINT/2)*sizeof(double));
    }

    data1 = (complex *)malloc(sizeof(complex)*FFT_POINT);
    data2 = (complex *)malloc(sizeof(complex)*FFT_POINT);

    for(int i = 0; i < frame_size; i++){
      set_window(&BUFFER[i*STEP_SIZE],ds,WINDOW_SIZE,2);

      for(int k = 0,w=0; k < WINDOW_SIZE; k++,w++) {
          data1[w].r = ds[k];
          data1[w].i = 0.;
      }

      for(int p=WINDOW_SIZE; p < FFT_POINT; p++) {
          data1[p].r = 0.;
          data1[p].i = 0.;
      }

      Go_FFT(LOG2[4], data1, data2, 1);

      for (int l =0 ; l < FFT_POINT/2; l++){
          real = data2[l].r;
          imag = data2[l].i;

          spectrogram[i][l] = sqrt(real*real + imag*imag);
				  if(max_spec < spectrogram[i][l]) max_spec = (int)spectrogram[i][l];
      }
	}
}

void CScanSpectrogramDoc::Go_FFT(int log2N, complex *data1, complex *data2, int sign)
{
  int     i, j, p, j1, j2, k, k1, bit;
  double  a, b, deg;

  deg = 2.*phi/DOTPOINT[log2N - 5];
  k  = 0;
  j1 = log2N - 1;
  j2 = DOTPOINT[log2N - 5];

  for(j = 0; j < log2N; j++){
      j2 = j2/2;
      for(;;){
         for(i = 0; i < j2; i++){
	      p = k >> j1;
	      bit = Bit_Reverse(p,log2N);
	      k1 = k + j2;
	      a = data1[k1].r*cos(sign*deg*bit) + data1[k1].i*sin(sign*deg*bit);
	      b = data1[k1].i*cos(sign*deg*bit) - data1[k1].r*sin(sign*deg*bit);
	      data1[k1].r = data1[k].r - a;
	      data1[k1].i = data1[k].i - b;
	      data1[k].r  = data1[k].r + a;
	      data1[k].i  = data1[k].i + b;
	      k++;
	   }
	  k += j2;
	  if (k >= DOTPOINT[log2N - 5]) break;
      }
      k = 0;
      j1--;
  }

  for(k = 0; k < DOTPOINT[log2N - 5]; k++){
       bit = Bit_Reverse(k,log2N);
      if (bit > k)
       FFT_Swap(&data1[k], &data1[bit]);
  }

  for (k = 0; k < DOTPOINT[log2N - 5]; k++){
      data2[k].r = data1[k].r;
      data2[k].i = data1[k].i;
  }
}

int CScanSpectrogramDoc::Bit_Reverse(int bit, int r)
{
	int  i, bitr;
	bitr = 0;
	for (i = 0; i < r; i++)
	{ 
		bitr <<= 1;
		bitr |= (bit&1);
		bit  >>= 1;
	}
	return(bitr);
}

void CScanSpectrogramDoc::FFT_Swap(complex *data1, complex *data2)
{
	double  temp;

	temp     = data1->r;
	data1->r = data2->r;
	data2->r = temp;
	temp     = data1->i;
	data1->i = data2->i;
	data2->i = temp;
}

void CScanSpectrogramDoc::set_window(short *s, double *ds, int n, int mode)
{
	int i;
    double wk;
    switch (mode) {
        case 0: /* Rectangular */
            for (i=0; i<n; i++) {
                ds[i]=(double)s[i];
            }
            break;
        case 1: /* Hanning */
            wk=6.283185307/(double)n;
            for (i=0; i<n; i++) {
                ds[i]=(double)s[i]*(0.5-0.5*cos((double)i * wk));
            }
            break;
        case 2: /* Hamming */
            wk=6.283185307/(double)n;
            for (i=0; i<n; i++) {
                ds[i]=(double)s[i]*(0.54-0.46*cos((double)i * wk));
            }
            break;
        case 3: /* Blackman */
            wk=6.283185307/(double)n;
            for (i=0; i<n; i++) {
                ds[i]=(double)s[i]*
                    (0.42-0.5*cos((double)i * wk)+0.08*cos((double)i *wk*2.0));
            }
            break;
        case 4: /* Bartlett */
            wk=2.0/(double)n;
            for (i=0; i<n/2; i++) {
                ds[i]=(double)s[i]*((double)i * wk);
            }
            for (; i<n; i++) {
                ds[i]=(double)s[i]*((double)(n-i) * wk);
            }
            break;
    }
}

void CScanSpectrogramDoc::OnWide() 
{
	WINDOW_SIZE = 128;
    STEP_SIZE = 30;

    frame_size = (int)(nFileSize/2) / STEP_SIZE;

	Start_FFT();
   	POSITION pos = GetFirstViewPosition();
  	CScanSpectrogramView* pView = (CScanSpectrogramView*)GetNextView(pos);
    pView->drawFlag = FALSE;
    
    UpdateAllViews(NULL);	
}

void CScanSpectrogramDoc::OnNarrow() 
{
	WINDOW_SIZE = 512;
    STEP_SIZE = 60;

    frame_size = (int)(nFileSize/2) / STEP_SIZE;

    Start_FFT();
   	POSITION pos = GetFirstViewPosition();
  	CScanSpectrogramView* pView = (CScanSpectrogramView*)GetNextView(pos);
    pView->drawFlag = FALSE;
    
    UpdateAllViews(NULL);
}
