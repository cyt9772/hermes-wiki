// ImageView.cpp : implementation of the CImageView class
//

#include "stdafx.h"
#include "Image.h"

#include "ImageDoc.h"
#include "ImageView.h"

#include "MyPrintPreview.h"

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
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, OnFilePrintPreview)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CScrollView::OnFilePrint)
//	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CScrollView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CImageView construction/destruction

CImageView::CImageView()
{
	// TODO: add construction code here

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
		CRect rc;

		if (pDC->IsPrinting())	// 프린터로 출력하는 경우
		{
			int cxPaper = pDC->GetDeviceCaps(HORZRES);

			rc.left = m_PrintRect.left * cxPaper / PAPER_WIDTH;
			rc.right = m_PrintRect.right * cxPaper / PAPER_WIDTH;
			rc.top = m_PrintRect.top * cxPaper / PAPER_WIDTH;
			rc.bottom = m_PrintRect.bottom * cxPaper / PAPER_WIDTH;
		}
		else				// 화면에 출력하는 경우
		{
			rc.left = 0;
			rc.top = 0;
			rc.right = pDoc->m_pImage->GetWidth();
			rc.bottom = pDoc->m_pImage->GetHeight();
		}

		pDoc->m_pImage->Draw(pDC->m_hDC, rc);
	}

}

void CImageView::OnInitialUpdate()
{
	CScrollView::OnInitialUpdate();

	CSize imageSize(10, 10);
	
	CImageDoc* pDoc = GetDocument();
	if(pDoc-> m_pImage)
	{
		imageSize = CSize(pDoc->m_pImage->GetWidth(), pDoc->m_pImage->GetHeight());
	}

	SetScrollSizes(MM_TEXT, imageSize);
	ResizeParentToFit();

	// 이미지와 종이의 가로, 세로 비 계산
	double fPaper, fImage;
	fPaper = (double)(PAPER_WIDTH-2*MARGIN)/(PAPER_HEIGHT-2*MARGIN);
	fImage = (double)imageSize.cx/(double)imageSize.cy;

	if(fPaper < fImage)	// 이미지가 종이에 비해 가로 방향으로 길 때
	{
		// 이미지의 가로 길이를 종이의 가로 길이에 맞춤
		m_PrintRect.left = MARGIN;
		m_PrintRect.right = (PAPER_WIDTH-MARGIN);
		
		// 이미지의 세로 길이는 이미지의 가로, 세로 비가 유지되도록 조절
		int height = imageSize.cy*(PAPER_WIDTH-MARGIN)/imageSize.cx;
		m_PrintRect.top = ((PAPER_HEIGHT-MARGIN)-height)/2;
		m_PrintRect.bottom = m_PrintRect.top+height;
	}
	else			// 이미지가 종이에 비해 세로 방향으로 길 때
	{
		// 이미지의 세로 길이를 종이의 세로 길이에 맞춤
		m_PrintRect.top = MARGIN;
		m_PrintRect.bottom = (PAPER_HEIGHT-MARGIN);
		
		// 이미지의 가로 길이는 이미지의 가로, 세로 비가 유지되도록 조절
		int width = imageSize.cx*(PAPER_HEIGHT-MARGIN)/imageSize.cy;
		m_PrintRect.left= ((PAPER_WIDTH-MARGIN)-width)/2;
		m_PrintRect.right = m_PrintRect.left+width;
	}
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

void CImageView::OnFilePrintPreview() 
{
	CPrintPreviewState* pState = new CPrintPreviewState;
	if( !DoPrintPreview(AFX_IDD_PREVIEW_TOOLBAR, this, 
		RUNTIME_CLASS(CMyPrintPreview), pState ) )
		delete pState;
	
}

void CImageView::OnPrint(CDC* pDC, CPrintInfo* pInfo) 
{
	if(!pInfo->m_bPreview)
		CScrollView::OnPrint(pDC, pInfo);
}
