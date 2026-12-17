// ScanSpectrogramView.cpp : implementation of the CScanSpectrogramView class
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


COLORREF PaletteColor[256];
/////////////////////////////////////////////////////////////////////////////
// CScanSpectrogramView

IMPLEMENT_DYNCREATE(CScanSpectrogramView, CScrollView)

BEGIN_MESSAGE_MAP(CScanSpectrogramView, CScrollView)
	//{{AFX_MSG_MAP(CScanSpectrogramView)
	ON_WM_SIZE()
	ON_COMMAND(IDM_PLUS, OnPlus)
	ON_COMMAND(IDM_MINUS, OnMinus)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CScrollView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CScanSpectrogramView construction/destruction

CScanSpectrogramView::CScanSpectrogramView()
{
	// TODO: add construction code here
	amp_scale = 0.0;
    drawFlag = TRUE;
	SetColor();
	
    pt.x = 500;
 	pt.y = 500;
}

CScanSpectrogramView::~CScanSpectrogramView()
{
}

BOOL CScanSpectrogramView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CScrollView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CScanSpectrogramView drawing

void CScanSpectrogramView::OnDraw(CDC* pDC)
{
	CScanSpectrogramDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
	  // 파일 정보 보여주기 
  char Temp[50];
	
  if(drawFlag == TRUE){ 
    sprintf(Temp, "File Name     : %s ", pDoc->strFileName);
	  pDC->TextOut(0,0, Temp);
	  sprintf(Temp, "Sampling Rate : %ld", pDoc->SamplingRate);
	  pDC->TextOut(0,20, Temp);
	  sprintf(Temp, "Resolution    : %ld", pDoc->Resolution);
	  pDC->TextOut(0,40, Temp);
	  sprintf(Temp, "Max Amplitude : %d", pDoc->max_amp);
	  pDC->TextOut(0,60, Temp);
	  sprintf(Temp, "Min Amplitude : %d", pDoc->min_amp);
	  pDC->TextOut(0,80, Temp);
	  sprintf(Temp, "File Size     : %d Byte", pDoc->nFileSize);
	  pDC->TextOut(0,100, Temp);

	  if(pDoc->isFile){
	    // 진폭 스케일 계산
	    amp_scale = (float)pt.y /(float)(pDoc->max_amp*2);
      // 파형 그리기 
	    pDC->MoveTo(0, pt.y/2);
  
      for(int i= 0; i < pt.x; i++)
		  {
	        pDC->LineTo(i ,pt.y/2 + (int)(pDoc->BUFFER[i*(pDoc->nFileSize/2)/pt.x]*amp_scale));
	  	}
    }
  }
  else{
    int Col;
		for(int i= 0; i < pt.x; i++)
		{
		  for(int j=0; j < pt.y; j++){ 
			 Col = (int)pDoc->spectrogram[i*pDoc->frame_size/pt.x][j*255/pt.y]*5000/(pDoc->max_spec);
			 if( Col > 255) Col = 255;
             if( Col < 1) Col = 1;
             pDC->SetPixel(i, pt.y - j,PaletteColor[255 - Col]);
		  }
		}
  }
}

void CScanSpectrogramView::OnInitialUpdate()
{
	CScrollView::OnInitialUpdate();

	CSize sizeTotal;
	// TODO: calculate the total size of this view
	sizeTotal.cx = pt.x;
	sizeTotal.cy = pt.y;
	SetScrollSizes(MM_TEXT, sizeTotal);

}

/////////////////////////////////////////////////////////////////////////////
// CScanSpectrogramView printing

BOOL CScanSpectrogramView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CScanSpectrogramView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CScanSpectrogramView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CScanSpectrogramView diagnostics

#ifdef _DEBUG
void CScanSpectrogramView::AssertValid() const
{
	CScrollView::AssertValid();
}

void CScanSpectrogramView::Dump(CDumpContext& dc) const
{
	CScrollView::Dump(dc);
}

CScanSpectrogramDoc* CScanSpectrogramView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CScanSpectrogramDoc)));
	return (CScanSpectrogramDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CScanSpectrogramView message handlers

void CScanSpectrogramView::OnSize(UINT nType, int cx, int cy) 
{
	CScrollView::OnSize(nType, cx, cy);
	
	// TODO: Add your message handler code here
	pt.y=cy;
	pt.x =cx;	
}

void CScanSpectrogramView::OnPlus() 
{
	pt.x+= 100;
	OnInitialUpdate();	
}

void CScanSpectrogramView::OnMinus() 
{
	pt.x-= 100;
	OnInitialUpdate();		
}

void CScanSpectrogramView::SetColor()
{
  for(int i = 0; i < 255; i++){
    PaletteColor[i] = RGB(255 - i, 255 - i, 255 - i);
  }
}



