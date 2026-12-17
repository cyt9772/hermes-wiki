// ZoomView.cpp : implementation of the CZoomView class
//

#include "stdafx.h"
#include "Zoom.h"

#include "ZoomDoc.h"
#include "ZoomView.h"
#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CZoomView

IMPLEMENT_DYNCREATE(CZoomView, CView)

BEGIN_MESSAGE_MAP(CZoomView, CView)
	//{{AFX_MSG_MAP(CZoomView)
	ON_WM_LBUTTONDOWN()
	ON_WM_RBUTTONDOWN()
	ON_WM_SETCURSOR()
	ON_WM_MOUSEMOVE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CZoomView construction/destruction

CZoomView::CZoomView()
{
	m_nZoom = 1000;
}

CZoomView::~CZoomView()
{
}

BOOL CZoomView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CZoomView drawing

void CZoomView::OnDraw(CDC* pDC)
{
	CZoomDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
    
	ShowImage(pDC);
}

void CZoomView::OnInitialUpdate()
{
	CView::OnInitialUpdate();
}

/////////////////////////////////////////////////////////////////////////////
// CZoomView diagnostics

#ifdef _DEBUG
void CZoomView::AssertValid() const
{
	CView::AssertValid();
}

void CZoomView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CZoomDoc* CZoomView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CZoomDoc)));
	return (CZoomDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CZoomView message handlers

void CZoomView::ShowImage(CDC * pDC)
{
	CBitmap myBit, *pOldBit;
	CDC     memDC;
	BITMAP  bm;

	myBit.LoadBitmap(IDB_MAC); 
	myBit.GetObject(sizeof(BITMAP), &bm);

	memDC.CreateCompatibleDC(pDC);
	pOldBit = memDC.SelectObject(&myBit); 
	pDC->BitBlt(0, 0, bm.bmWidth, bm.bmHeight, &memDC, 0, 0, SRCCOPY);
	memDC.SelectObject(pOldBit);
}

void CZoomView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	m_nZoom /= 2;
	Invalidate();	
	CView::OnLButtonDown(nFlags, point);
}

void CZoomView::OnRButtonDown(UINT nFlags, CPoint point) 
{
	m_nZoom *= 2;
	Invalidate();
	CView::OnRButtonDown(nFlags, point);
}

void CZoomView::OnPrepareDC(CDC* pDC, CPrintInfo* pInfo) 
{
	CRect rc;
	GetClientRect(rc);

	pDC->SetMapMode(MM_ISOTROPIC); // 맵핑 모드 설정
	pDC->SetWindowExt(m_nZoom, m_nZoom); // 윈도우 크기(Extent) 설정
	pDC->SetViewportExt(rc.Width(), rc.Height()); // 뷰포트 크기(Extent) 설정
	//CView::OnPrepareDC(pDC, pInfo);
}


BOOL CZoomView::OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message) 
{
	SetCursor(AfxGetApp()->LoadCursor(IDC_ZOOM));
	return TRUE;
	//return CView::OnSetCursor(pWnd, nHitTest, message);
}

void CZoomView::OnMouseMove(UINT nFlags, CPoint point) 
{
	CClientDC  dc(this);
    COLORREF color;
	color = dc.GetPixel(point);
	
    CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd(); // 첫 번째 방법
	// CMainFrame* pFrame = (CMainFrame*)(AfxGetApp()->m_pMainWnd); 두 번째 방법
    // CMainFrame* pFrame = (CMainFrame*)GetParent(); // 세 번째 방법
    
    CStatusBar* pStatus = pFrame->GetStatusBar();


	CString strInfo;
	strInfo.Format("X:%3d, Y:%3d / R:%3d, G:%3d, B:%d",
		            point.x, point.y, GetRValue(color), GetGValue(color), GetBValue(color));
	pStatus->SetPaneText(1, strInfo);
	CView::OnMouseMove(nFlags, point);
}

