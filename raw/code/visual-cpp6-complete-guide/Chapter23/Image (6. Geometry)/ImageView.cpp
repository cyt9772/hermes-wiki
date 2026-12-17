// ImageView.cpp : implementation of the CImageView class
//

#include "stdafx.h"
#include "Image.h"

#include "ImageDoc.h"
#include "ImageView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CImageView

IMPLEMENT_DYNCREATE(CImageView, CScrollView)

BEGIN_MESSAGE_MAP(CImageView, CScrollView)
	//{{AFX_MSG_MAP(CImageView)
	ON_COMMAND(ID_VIEW_ORIGINALSIZE, OnViewOriginalsize)
	ON_COMMAND(ID_VIEW_ZOOM_IN, OnViewZoomIn)
	ON_COMMAND(ID_VIEW_ZOOM_OUT, OnViewZoomOut)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CScrollView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CImageView construction/destruction

CImageView::CImageView()
{
	m_nZoom = 1;
}

CImageView::~CImageView()
{
}

BOOL CImageView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CScrollView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CImageView drawing

void CImageView::OnDraw(CDC* pDC)
{
	CImageDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	if(pDoc->m_pImage)
	{
		pDC->SetStretchBltMode(COLORONCOLOR);
		if(m_nZoom >= 1)
		{
			pDoc->m_pImage->Draw(pDC->GetSafeHdc(), CRect(0, 0, 
				(int)(pDoc->m_pImage->GetWidth()*m_nZoom),
				(int)(pDoc->m_pImage->GetHeight())*m_nZoom));
		}
		else
		{
			pDoc->m_pImage->Draw(pDC->GetSafeHdc(), CRect(0, 0, 
				(int)(pDoc->m_pImage->GetWidth()/(2-m_nZoom)),
				(int)(pDoc->m_pImage->GetHeight())/(2-m_nZoom)));
		}
	}
}

void CImageView::OnInitialUpdate()
{
	CScrollView::OnInitialUpdate();

	CSize sizeTotal(10, 10);
	CImageDoc* pDoc = GetDocument();
	if(pDoc->m_pImage)
		sizeTotal = CSize(pDoc->m_pImage->GetWidth(), pDoc->m_pImage->GetHeight());

	SetScrollSizes(MM_TEXT, sizeTotal);
	ResizeParentToFit();
}

/////////////////////////////////////////////////////////////////////////////
// CImageView printing

BOOL CImageView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CImageView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CImageView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CImageView diagnostics

#ifdef _DEBUG
void CImageView::AssertValid() const
{
	CScrollView::AssertValid();
}

void CImageView::Dump(CDumpContext& dc) const
{
	CScrollView::Dump(dc);
}

CImageDoc* CImageView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CImageDoc)));
	return (CImageDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CImageView message handlers

void CImageView::OnViewOriginalsize() 
{
	m_nZoom=1;
	ResizeView();
}

void CImageView::OnViewZoomIn() 
{
	m_nZoom++;
	ResizeView();
}

void CImageView::OnViewZoomOut() 
{
	m_nZoom--;
	ResizeView();
}

void CImageView::ResizeView()
{
	CImageDoc* pDoc = GetDocument();

	if(pDoc->m_pImage)
	{
		CSize size;
		if(m_nZoom >= 1)
			size = CSize( pDoc->m_pImage->GetWidth()*m_nZoom, 
				pDoc->m_pImage->GetHeight()*m_nZoom);
		else
			size = CSize(pDoc->m_pImage->GetWidth()/(2-m_nZoom), 
				pDoc->m_pImage->GetHeight()/(2-m_nZoom));

		SetScrollSizes(MM_TEXT, size);
		ResizeParentToFit(FALSE);
		Invalidate();
	}
}


void CImageView::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint) 
{
	ResizeView();
	Invalidate();
}
