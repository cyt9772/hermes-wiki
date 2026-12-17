// DrawView.cpp : implementation of the CDrawView class
//

#include "stdafx.h"
#include "Draw.h"

#include "DrawDoc.h"
#include "DrawView.h"
#include "Stroke.h"

#include "PenThicknessDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDrawView

IMPLEMENT_DYNCREATE(CDrawView, CScrollView)

BEGIN_MESSAGE_MAP(CDrawView, CScrollView)
	//{{AFX_MSG_MAP(CDrawView)
	ON_WM_LBUTTONDOWN()
	ON_WM_LBUTTONUP()
	ON_WM_MOUSEMOVE()
	ON_COMMAND_RANGE(ID_PEN_1PIXEL, ID_PEN_3PIXEL, OnSelectPenThickness)
	ON_UPDATE_COMMAND_UI_RANGE(ID_PEN_1PIXEL, ID_PEN_3PIXEL, OnUpdatePenThickness)
	ON_COMMAND(ID_PEN_THICKNESS, OnPenThickness)
	ON_COMMAND(ID_PEN_COLOR, OnPenColor)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CScrollView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDrawView construction/destruction

CDrawView::CDrawView()
{
	m_nPenThickness = 2;
	m_PenColor = RGB(0, 0, 0);
	m_CurrentPen.CreatePen(PS_SOLID, m_nPenThickness, m_PenColor);
	m_pCurrentStroke = NULL;
}

CDrawView::~CDrawView()
{
}

BOOL CDrawView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CScrollView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CDrawView drawing

void CDrawView::OnDraw(CDC* pDC)
{
	CDrawDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	POSITION pos = pDoc->m_strokeList.GetHeadPosition();
	while (pos != NULL)
	{
		CStroke* pStroke = pDoc->m_strokeList.GetNext(pos);
		pStroke->DrawStroke(pDC);
	}
}

/////////////////////////////////////////////////////////////////////////////
// CDrawView printing

BOOL CDrawView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CDrawView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CDrawView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CDrawView diagnostics

#ifdef _DEBUG
void CDrawView::AssertValid() const
{
	CScrollView::AssertValid();
}

void CDrawView::Dump(CDumpContext& dc) const
{
	CScrollView::Dump(dc);
}

CDrawDoc* CDrawView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CDrawDoc)));
	return (CDrawDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDrawView message handlers

void CDrawView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	CDrawDoc *pDoc = GetDocument();
	
	m_pCurrentStroke = new CStroke(m_nPenThickness, m_PenColor);
	pDoc->m_strokeList.AddTail(m_pCurrentStroke);
	pDoc->SetModifiedFlag();
	SetCapture();

	// 논리 좌표계로 변환
	CClientDC dc(this);
	dc.SetMapMode(MM_LOMETRIC);
	dc.DPtoLP(&point);

	m_ptPrev = point;

	CScrollView::OnLButtonDown(nFlags, point);

}

void CDrawView::OnLButtonUp(UINT nFlags, CPoint point) 
{
	ReleaseCapture();	
	CScrollView::OnLButtonUp(nFlags, point);
}

void CDrawView::OnMouseMove(UINT nFlags, CPoint point) 
{
	if (GetCapture() != this)
		return;

	// 논리 좌표계로 변환
	CClientDC dc(this);
	dc.SetMapMode(MM_LOMETRIC);
	dc.DPtoLP(&point);

	// 스크롤 반영
	m_pCurrentStroke->m_ptArray.Add(point + GetScrollPosition());

	CPen* pOldPen = dc.SelectObject(&m_CurrentPen);
	dc.MoveTo(m_ptPrev);
	dc.LineTo(point);
	dc.SelectObject(pOldPen);

	m_ptPrev = point;

	CScrollView::OnMouseMove(nFlags, point);
}

void CDrawView::OnSelectPenThickness(UINT nID) 
{
	m_nPenThickness = nID - ID_PEN_1PIXEL + 1;
	AfxGetApp()->WriteProfileInt("Pen", "Thickness", m_nPenThickness);

	m_CurrentPen.DeleteObject();
	m_CurrentPen.CreatePen(PS_SOLID, m_nPenThickness, m_PenColor);
}

void CDrawView::OnUpdatePenThickness(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_nPenThickness == (int)(pCmdUI->m_nID - ID_PEN_1PIXEL + 1));
}

void CDrawView::OnPenThickness() 
{
	CPenThicknessDlg dlg;
	dlg.m_nPenThickness = m_nPenThickness;
	if(dlg.DoModal() == IDOK)
	{
		m_nPenThickness = dlg.m_nPenThickness;
		AfxGetApp()->WriteProfileInt("Pen", "Thickness", m_nPenThickness);
		
		m_CurrentPen.DeleteObject();
		m_CurrentPen.CreatePen(PS_SOLID, m_nPenThickness, m_PenColor);
	}
}

void CDrawView::OnPenColor() 
{
	CColorDialog dlg(m_PenColor);
	if(dlg.DoModal() == IDOK)
	{
		m_PenColor = dlg.GetColor();
		AfxGetApp()->WriteProfileInt("Pen", "Color", (int)m_PenColor);

		m_CurrentPen.DeleteObject();
		m_CurrentPen.CreatePen(PS_SOLID, m_nPenThickness, m_PenColor);
	}
}

void CDrawView::OnInitialUpdate() 
{
	CScrollView::OnInitialUpdate();
	
	m_nPenThickness = AfxGetApp()->GetProfileInt("Pen", "Thickness", 2);
	m_PenColor = (COLORREF)AfxGetApp()->GetProfileInt("Pen", "Color", 0);

	m_CurrentPen.DeleteObject();
	m_CurrentPen.CreatePen(PS_SOLID, m_nPenThickness, m_PenColor);

	// A4 용지크기. MM_LOMETRIC은 0.1mm를 단위로 함
	m_sizePage = CSize(2100, 2970);	
	CSize sizeTotal = CSize(m_sizePage.cx, m_sizePage.cy);
	CSize sizePage(sizeTotal.cx/2, sizeTotal.cy/2);
	CSize sizeLine(sizeTotal.cx/100, sizeTotal.cy/100);

	SetScrollSizes(MM_LOMETRIC, sizeTotal, sizePage, sizeLine);
}
