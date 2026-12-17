// MapModeView.cpp : implementation of the CMapModeView class
//

#include "stdafx.h"
#include "MapMode.h"

#include "MapModeDoc.h"
#include "MapModeView.h"

#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMapModeView

IMPLEMENT_DYNCREATE(CMapModeView, CView)

BEGIN_MESSAGE_MAP(CMapModeView, CView)
	//{{AFX_MSG_MAP(CMapModeView)
	ON_WM_MOUSEMOVE()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMapModeView construction/destruction

CMapModeView::CMapModeView()
{

}

CMapModeView::~CMapModeView()
{
}

BOOL CMapModeView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CMapModeView drawing

void CMapModeView::OnDraw(CDC* pDC)
{
	SetMapMode(pDC);
	DrawTriangle(pDC);
}

/////////////////////////////////////////////////////////////////////////////
// CMapModeView printing

BOOL CMapModeView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CMapModeView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CMapModeView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CMapModeView diagnostics

#ifdef _DEBUG
void CMapModeView::AssertValid() const
{
	CView::AssertValid();
}

void CMapModeView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CMapModeDoc* CMapModeView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CMapModeDoc)));
	return (CMapModeDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMapModeView message handlers

void CMapModeView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	
	m_uMapMode = ID_MM_TEXT;
	m_ptWinOrg = CPoint(0, 0);

	CRect rect;
	GetClientRect(&rect);
	CPoint pt = rect.BottomRight();

	m_ptViewportOrg = CPoint(pt.x/2, pt.y/2);
	
}

void CMapModeView::OnChangeMapMode(UINT nID)
{
	m_uMapMode = nID;
	m_ptWinOrg = CPoint(0, 0);
	Invalidate();
}

void CMapModeView::OnUpdateMapMode(CCmdUI *pCmdUI)
{
	pCmdUI->SetCheck(m_uMapMode == pCmdUI->m_nID);	
}


void CMapModeView::DrawTriangle(CDC *pDC)
{
	// 빨간펜을 생성하여 DC에 선택
	CPen pen, *pOldPen;
	pen.CreatePen(PS_SOLID, 3, RGB(255, 0, 0));
	pOldPen = (CPen *)pDC->SelectObject(&pen);
	
	// 삼각형을 그림
	pDC->MoveTo(0, 0);
	pDC->LineTo(300, 0);
	pDC->LineTo(200, 100);
	pDC->LineTo(0, 0);

	// 좌표를 텍스트로 출력
	pDC->SetBkMode(TRANSPARENT);
	pDC->TextOut(300, 0, "(300, 0)");
	pDC->TextOut(200, 100, "(200, 100)");

	pDC->SelectObject(pOldPen);
}

void CMapModeView::SetMapMode(CDC *pDC)
{
	pDC->SetBkMode(TRANSPARENT);

	// WindowOrg 표시
	pDC->SetMapMode(MM_TEXT);
	pDC->MoveTo(m_ptWinOrg.x, -1000);
	pDC->LineTo(m_ptWinOrg.x, 1000);
	pDC->MoveTo(-1000, m_ptWinOrg.y);
	pDC->LineTo(1000, m_ptWinOrg.y);
	pDC->TextOut(m_ptWinOrg.x, m_ptWinOrg.y, "Window Origin");

	// 맵핑 모드 설정
	pDC->SetMapMode(m_uMapMode - ID_MM_TEXT + MM_TEXT);
	pDC->SetWindowOrg(m_ptWinOrg);
	pDC->SetViewportOrg(m_ptViewportOrg);

	CPen pen, *pOldPen;
	pen.CreatePen(PS_SOLID, 1, RGB(0, 0, 255));
	pOldPen = (CPen *)pDC->SelectObject(&pen);

	// ViewportOrg 표시
	pDC->MoveTo(0, -1000);
	pDC->LineTo(0, 1000);
	pDC->MoveTo(-1000, 0);
	pDC->LineTo(1000, 0);
	pDC->TextOut(0, 0, "Viewport Origin");

	pDC->SelectObject(pOldPen);
}

void CMapModeView::OnMouseMove(UINT nFlags, CPoint point) 
{
	CMainFrame *pFrame = (CMainFrame *)AfxGetMainWnd();
	CString strPane;

	CPoint pt = point;
	CClientDC dc(this);
	dc.SetMapMode(m_uMapMode - ID_MM_TEXT + MM_TEXT);
	dc.SetViewportOrg(m_ptViewportOrg);
	dc.SetWindowOrg(m_ptWinOrg);
	dc.DPtoLP(&pt);
	strPane.Format("디바이스 좌표: (%d, %d) 논리 좌표: (%d, %d)",
		point.x, point.y, pt.x, pt.y);
	pFrame->m_wndStatusBar.SetPaneText(0, strPane);
	
	// 마우스가 드래그 될 때는 원점을 변경해 줌
	if(nFlags & MK_LBUTTON)
	{
		m_ptViewportOrg = point + m_ptWinOrg;
		Invalidate();
	}
	else if(nFlags & MK_RBUTTON)
	{
		m_ptWinOrg = point;
		Invalidate();
	}

	CView::OnMouseMove(nFlags, point);
}
