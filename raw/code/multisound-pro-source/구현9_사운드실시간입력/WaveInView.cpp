// WaveInView.cpp : implementation of the CWaveInView class
//

#include "stdafx.h"
#include "WaveIn.h"

#include "WaveInDoc.h"
#include "WaveInView.h"

#include "SoundIn.h"

extern CSoundIn SoundIn;

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWaveInView

IMPLEMENT_DYNCREATE(CWaveInView, CView)

BEGIN_MESSAGE_MAP(CWaveInView, CView)
	//{{AFX_MSG_MAP(CWaveInView)
	ON_WM_TIMER()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWaveInView construction/destruction

CWaveInView::CWaveInView()
{
	// TODO: add construction code here

}

CWaveInView::~CWaveInView()
{
}

BOOL CWaveInView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CWaveInView drawing

void CWaveInView::OnDraw(CDC* pDC)
{
	CWaveInDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CWaveInView printing

BOOL CWaveInView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CWaveInView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CWaveInView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CWaveInView diagnostics

#ifdef _DEBUG
void CWaveInView::AssertValid() const
{
	CView::AssertValid();
}

void CWaveInView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CWaveInDoc* CWaveInView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CWaveInDoc)));
	return (CWaveInDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWaveInView message handlers

void CWaveInView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	
	// TODO: Add your specialized code here and/or call the base class
	SetTimer(1, 200, NULL);
}

void CWaveInView::OnTimer(UINT nIDEvent) 
{
    CRect rcClient;
	GetClientRect(rcClient);

	CClientDC dc(this);

	CBitmap Bitmap;
	CBitmap *pbmOld = NULL;

	CDC dcMem;
    dcMem.CreateCompatibleDC(&dc);

	Bitmap.CreateCompatibleBitmap(&dc, rcClient.right, rcClient.bottom);
	pbmOld = dcMem.SelectObject(&Bitmap);

	dcMem.PatBlt(0,0,rcClient.right, rcClient.bottom, WHITENESS);

	dcMem.MoveTo(0, rcClient.bottom/2);

	int x, y;
  	for(x = 0; x < rcClient.right; x++)
	{
	   y = rcClient.bottom/2 - SoundIn.InputBuffer[x]/100;
       dcMem.LineTo(x, y);
	}

    dc.BitBlt(0,0,rcClient.right, rcClient.bottom, &dcMem, 0, 0, SRCCOPY);

    dcMem.SelectObject(pbmOld);
	dcMem.DeleteDC();

	CView::OnTimer(nIDEvent);
}









