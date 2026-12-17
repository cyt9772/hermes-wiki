// MyPrintPreview.cpp : implementation file
//

#include "stdafx.h"
#include "Image.h"
#include "MyPrintPreview.h"

#include "ImageDoc.h"
#include "ImageView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMyPrintPreview

IMPLEMENT_DYNCREATE(CMyPrintPreview, CPreviewView)

CMyPrintPreview::CMyPrintPreview()
{
	m_tracker.m_rect.SetRectEmpty();
	m_tracker.m_nStyle =  CRectTracker::hatchedBorder|CRectTracker::resizeOutside;
}

CMyPrintPreview::~CMyPrintPreview()
{
}


BEGIN_MESSAGE_MAP(CMyPrintPreview, CPreviewView)
	//{{AFX_MSG_MAP(CMyPrintPreview)
	ON_WM_LBUTTONDOWN()
	ON_WM_SETCURSOR()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMyPrintPreview drawing

void CMyPrintPreview::OnInitialUpdate()
{
	CPreviewView::OnInitialUpdate();

	CSize sizeTotal;
	// TODO: calculate the total size of this view
	sizeTotal.cx = sizeTotal.cy = 100;
	SetScrollSizes(MM_TEXT, sizeTotal);
}

void CMyPrintPreview::OnDraw(CDC* pDC)
{
	// 기본 화면 (종이 윤곽) 그리기
	CPreviewView::OnDraw(pDC);

	// 선택 영역의 위치와 크기 계산
	CRect &PrintRect = ((CImageView *)m_pPrintView)->m_PrintRect;
	CRect rcPage = m_pPageInfo[0].rectScreen;

	m_tracker.m_rect.left = (int) (PrintRect.left * rcPage.Width() / PAPER_WIDTH);
	m_tracker.m_rect.right = (int) (PrintRect.right * rcPage.Width() / PAPER_WIDTH);
	m_tracker.m_rect.top = (int) (PrintRect.top  * rcPage.Width() / PAPER_WIDTH);
	m_tracker.m_rect.bottom = (int) (PrintRect.bottom * rcPage.Width() / PAPER_WIDTH);
	m_tracker.m_rect.OffsetRect( rcPage.TopLeft() );

	// 이미지 그리기
	CxImage *pImage = ((CImageView *)m_pPrintView)->GetDocument()->m_pImage;
	if(pImage)
	{
		pDC->SetStretchBltMode(COLORONCOLOR);
		pImage->Draw(pDC->GetSafeHdc(), m_tracker.m_rect);
	}

	// 트래커 그리기
	pDC->LPtoDP(m_tracker.m_rect);
	m_tracker.Draw(pDC);
}

/////////////////////////////////////////////////////////////////////////////
// CMyPrintPreview diagnostics

#ifdef _DEBUG
void CMyPrintPreview::AssertValid() const
{
	CPreviewView::AssertValid();
}

void CMyPrintPreview::Dump(CDumpContext& dc) const
{
	CPreviewView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMyPrintPreview message handlers

void CMyPrintPreview::OnLButtonDown(UINT nFlags, CPoint point) 
{
	// CRectTracker가 클릭 되었는지 확인
	if(m_tracker.HitTest(point) != CRectTracker::hitNothing)
	{
		// CRectTracker 구동
		m_tracker.Track(this, point, FALSE);
		Invalidate();

		// 트래커로 선택된 영역을 뷰의 m_PrintRect에 반영
		CRect rcPage = m_pPageInfo[0].rectScreen;
		CRect &PrintRect = ((CImageView *)m_pPrintView)->m_PrintRect;

		CRect rect = m_tracker.m_rect;
		rect.OffsetRect( -rcPage.TopLeft() );

		PrintRect.left = rect.left * PAPER_WIDTH / rcPage.Width();
		PrintRect.right = rect.right * PAPER_WIDTH / rcPage.Width();
		PrintRect.top = rect.top * PAPER_WIDTH / rcPage.Width();
		PrintRect.bottom = rect.bottom * PAPER_WIDTH / rcPage.Width();

		return;
	}
	
	CPreviewView::OnLButtonDown(nFlags, point);
}


BOOL CMyPrintPreview::OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message) 
{
	// 마우스 커서가 CRectTracker 위에 있으면 커서 모양을 변경
	if (pWnd == this && m_tracker.SetCursor(this, nHitTest))
		return TRUE;
		
	return CPreviewView::OnSetCursor(pWnd, nHitTest, message);
}
