// TrackerView.cpp : implementation of the CTrackerView class
//

#include "stdafx.h"
#include "Tracker.h"

#include "TrackerDoc.h"
#include "TrackerView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTrackerView

IMPLEMENT_DYNCREATE(CTrackerView, CView)

BEGIN_MESSAGE_MAP(CTrackerView, CView)
	//{{AFX_MSG_MAP(CTrackerView)
	ON_WM_LBUTTONDOWN()
	ON_WM_SETCURSOR()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTrackerView construction/destruction

CTrackerView::CTrackerView()
{
	// TODO: add construction code here

}

CTrackerView::~CTrackerView()
{
}

BOOL CTrackerView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CTrackerView drawing

void CTrackerView::OnDraw(CDC* pDC)
{
	CTrackerDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	CString strOut;
	CRect rect = pDoc->m_tracker.m_rect;

	strOut.Format("%d x %d", rect.Width(), rect.Height());
	pDC->DrawText(strOut, -1, rect, DT_SINGLELINE|DT_CENTER|DT_VCENTER);

	pDoc->m_tracker.Draw(pDC);
}

/////////////////////////////////////////////////////////////////////////////
// CTrackerView printing

BOOL CTrackerView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CTrackerView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CTrackerView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CTrackerView diagnostics

#ifdef _DEBUG
void CTrackerView::AssertValid() const
{
	CView::AssertValid();
}

void CTrackerView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CTrackerDoc* CTrackerView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CTrackerDoc)));
	return (CTrackerDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CTrackerView message handlers

void CTrackerView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	CTrackerDoc* pDoc = GetDocument();

	// 이전 트래커의 위치를 저장
	CRect rect;
	pDoc->m_tracker.GetTrueRect(rect);

	if (pDoc->m_tracker.HitTest(point) < 0)
	{
		// 선택 영역을 다시 설정
		pDoc->m_tracker.TrackRubberBand(this, point);
		// 이전에 트래커가 있던 부분을 다시 그림
		pDoc->UpdateAllViews(NULL, (LPARAM)(LPCRECT)rect);
		// 새로 트래커가 그려질 부분을 다시 그림
		pDoc->UpdateAllViews(NULL);
	}
	else 
	{
		// 선택 영역을 변형 (이동 또는 크기 조절)
		pDoc->m_tracker.Track(this, point);
		// 이전에 트래커가 있던 부분을 다시 그림
		pDoc->UpdateAllViews(NULL, (LPARAM)(LPCRECT)rect);
		// 새로 트래커가 그려질 부분을 다시 그림
		pDoc->UpdateAllViews(NULL);
	}
	CView::OnLButtonDown(nFlags, point);
}

void CTrackerView::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint) 
{
	if (lHint == 0)
	{
		CRect rectTrue;
		CTrackerDoc* pDoc = GetDocument();
		pDoc->m_tracker.GetTrueRect(&rectTrue);
		InvalidateRect(rectTrue);
	}
	else
	{
		InvalidateRect((CRect*)lHint);
	}
}

BOOL CTrackerView::OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message) 
{
	CTrackerDoc* pDoc = GetDocument();
	if (pWnd == this && pDoc->m_tracker.SetCursor(this, nHitTest))
		return TRUE;

	return CView::OnSetCursor(pWnd, nHitTest, message);
}
