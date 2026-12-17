// CapturePrintView.cpp : implementation of the CCapturePrintView class
//

#include "stdafx.h"
#include "CapturePrint.h"

#include "CapturePrintDoc.h"
#include "CapturePrintView.h"
#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCapturePrintView

IMPLEMENT_DYNCREATE(CCapturePrintView, CView)

BEGIN_MESSAGE_MAP(CCapturePrintView, CView)
	//{{AFX_MSG_MAP(CCapturePrintView)
	ON_COMMAND(ID_SCREEN_CAPTURE, OnScreenCapture)
	ON_WM_LBUTTONDOWN()
	ON_WM_SETCURSOR()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCapturePrintView construction/destruction

CCapturePrintView::CCapturePrintView()
{
	// TODO: add construction code here

}

CCapturePrintView::~CCapturePrintView()
{
}

BOOL CCapturePrintView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CCapturePrintView drawing

void CCapturePrintView::OnDraw(CDC* pDC)
{
	CCapturePrintDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	
	CBrush br(RGB(0, 0, 255));
	CBrush* pOld = pDC->SelectObject(&br);

	CRect  rcEllipse;
	m_Tracker.GetTrueRect(rcEllipse); 
	pDC->Ellipse(rcEllipse); // 타원 출력
	m_Tracker.Draw(pDC);     // 트랙커를 그린다
	pDC->SelectObject(pOld);
}

/////////////////////////////////////////////////////////////////////////////
// CCapturePrintView printing

BOOL CCapturePrintView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CCapturePrintView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CCapturePrintView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CCapturePrintView diagnostics

#ifdef _DEBUG
void CCapturePrintView::AssertValid() const
{
	CView::AssertValid();
}

void CCapturePrintView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CCapturePrintDoc* CCapturePrintView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CCapturePrintDoc)));
	return (CCapturePrintDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CCapturePrintView message handlers

void CCapturePrintView::OnScreenCapture() 
{
	CBitmap         bitmap;
	CClientDC       screenDC(NULL); // 바탕 화면에 대한 DC
    CDC             memDC;
    CRect           rect;

	CWnd* pWnd = CWnd::GetDesktopWindow(); // 바탕 화면에 대한 객체 포인터
	memDC.CreateCompatibleDC(&screenDC); 
	pWnd->GetWindowRect(rect);
	// 화면에 출력된 내용을 저장할 새로운 비트맵 생성
	bitmap.CreateCompatibleBitmap(&screenDC, rect.Width(),rect.Height());
    CBitmap* pOldBitmap = memDC.SelectObject(&bitmap);
    // 현재 화면에 출력된 내용을 메모리 DC로 전송
	memDC.BitBlt(0, 0, rect.Width(),rect.Height(), &screenDC, 0, 0, SRCCOPY); 

	// 클립보드에 캡쳐한 비트맵을 설정한다.
	pWnd->OpenClipboard() ;
    EmptyClipboard() ;
    SetClipboardData (CF_BITMAP, bitmap.GetSafeHandle());
    CloseClipboard () ;

    memDC.SelectObject(pOldBitmap); // 반환
    bitmap.Detach();	// 비트맵 객체 제거 	
}

void CCapturePrintView::OnPrint(CDC* pDC, CPrintInfo* pInfo) 
{
	CMainFrame* pFrame = (CMainFrame*)GetParentFrame();
	CBitmap         bitmap;
	CWindowDC       dc(pFrame); // 메인 윈도우
	CDC             memDC;
	CRect           rect;

    memDC.CreateCompatibleDC(&dc); 

    pFrame->GetWindowRect(rect);
    bitmap.CreateCompatibleBitmap(&dc, rect.Width(),rect.Height());
        
    CBitmap* pOldBitmap = memDC.SelectObject(&bitmap);
    memDC.BitBlt(0, 0, rect.Width(),rect.Height(), &dc, 0, 0, SRCCOPY); 

	//=========================================================
	// 메모리 DC의 캡쳐된 비트맵을 프린트 DC로 전송한다. 
	pDC->SetMapMode(MM_ANISOTROPIC); // 맵핑 모드 설정
	pDC->SetWindowExt(memDC.GetDeviceCaps(LOGPIXELSX),memDC.GetDeviceCaps(LOGPIXELSY));
	pDC->SetViewportExt(pDC->GetDeviceCaps(LOGPIXELSX),pDC->GetDeviceCaps(LOGPIXELSY));
	pDC->StretchBlt(0, 0, rect.Width(), rect.Height(), &memDC,
				0, 0, rect.Width(), rect.Height(), SRCCOPY);

    memDC.SelectObject(pOldBitmap);
    bitmap.Detach();	
	//CView::OnPrint(pDC, pInfo);
}

//=============================================================
// CRectTracker 사용하기
void CCapturePrintView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	m_Tracker.m_rect.SetRect(0, 0, 100, 100);
}

void CCapturePrintView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	BOOL bRet = m_Tracker.HitTest(point);

    if(bRet != CRectTracker::hitNothing) // 트랙커 사각형 내부에 커서가 위치한 경우
	{
	    m_Tracker.m_nStyle = 
			CRectTracker::resizeInside | CRectTracker::solidLine;	
		m_Tracker.Track(this, point, TRUE); // 드래그&드롭 처리
		Invalidate();
	}
	else // 트랙커 사각형 외부에 커서가 위치한 경우
	{
		m_Tracker.m_nStyle = 0;
		Invalidate();
	}
	CView::OnLButtonDown(nFlags, point);
}

BOOL CCapturePrintView::OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message) 
{
	// 트랙커 사각형에서 커서 모양 변경
	if(m_Tracker.m_nStyle & CRectTracker::resizeInside && m_Tracker.SetCursor(this, nHitTest))
			return TRUE;
	return CView::OnSetCursor(pWnd, nHitTest, message);
}
