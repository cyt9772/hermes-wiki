// WavReadExView.cpp : implementation of the CWavReadExView class
//

#include "stdafx.h"
#include "WavReadEx.h"

#include "WavReadExDoc.h"
#include "WavReadExView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWavReadExView

IMPLEMENT_DYNCREATE(CWavReadExView, CScrollView)

BEGIN_MESSAGE_MAP(CWavReadExView, CScrollView)
	//{{AFX_MSG_MAP(CWavReadExView)
	ON_WM_SIZE()
	ON_COMMAND(IDM_VIEW_MINUS, OnViewMinus)
	ON_COMMAND(IDM_VIEW_PLUS, OnViewPlus)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CScrollView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWavReadExView construction/destruction

CWavReadExView::CWavReadExView()
{
	// TODO: add construction code here
	amp_scale = 0.0;

	pt.x = 500;
 	pt.y = 500;
}

CWavReadExView::~CWavReadExView()
{
}

BOOL CWavReadExView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CScrollView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CWavReadExView drawing

void CWavReadExView::OnDraw(CDC* pDC)
{
	CWavReadExDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
  // 파일 정보 보여주기 
    char Temp[50];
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

void CWavReadExView::OnInitialUpdate()
{
	CScrollView::OnInitialUpdate();

	//CSize sizeTotal;
	// TODO: calculate the total size of this view
	//sizeTotal.cx = sizeTotal.cy = 100;
	//SetScrollSizes(MM_TEXT, sizeTotal);

  //도큐먼트의 크기를 정한다.
	CSize DocSize(pt.x,pt.y);
	//맵핑 모드와 도큐먼트 크기를 설정한다.
	SetScrollSizes(MM_TEXT,DocSize);
}

/////////////////////////////////////////////////////////////////////////////
// CWavReadExView printing

BOOL CWavReadExView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CWavReadExView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CWavReadExView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CWavReadExView diagnostics

#ifdef _DEBUG
void CWavReadExView::AssertValid() const
{
	CScrollView::AssertValid();
}

void CWavReadExView::Dump(CDumpContext& dc) const
{
	CScrollView::Dump(dc);
}

CWavReadExDoc* CWavReadExView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CWavReadExDoc)));
	return (CWavReadExDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWavReadExView message handlers

void CWavReadExView::OnSize(UINT nType, int cx, int cy) 
{
	CScrollView::OnSize(nType, cx, cy);
	
	// TODO: Add your message handler code here
	pt.y=cy;
	pt.x =cx;
}

void CWavReadExView::OnViewMinus() 
{
	pt.x-= 100;
	OnInitialUpdate();	
}

void CWavReadExView::OnViewPlus() 
{
	pt.x+= 100;
	OnInitialUpdate();	
}
