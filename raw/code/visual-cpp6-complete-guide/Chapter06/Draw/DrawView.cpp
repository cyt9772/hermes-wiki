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

IMPLEMENT_DYNCREATE(CDrawView, CView)

BEGIN_MESSAGE_MAP(CDrawView, CView)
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
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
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

	return CView::PreCreateWindow(cs);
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
	CView::AssertValid();
}

void CDrawView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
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

	m_ptPrev = point;
	
	CView::OnLButtonDown(nFlags, point);
}

void CDrawView::OnLButtonUp(UINT nFlags, CPoint point) 
{
	ReleaseCapture();	
	CView::OnLButtonUp(nFlags, point);
}

void CDrawView::OnMouseMove(UINT nFlags, CPoint point) 
{
	if (GetCapture() != this)
		return;

	CClientDC dc(this);

	m_pCurrentStroke->m_ptArray.Add(point);
	CPen* pOldPen = dc.SelectObject(&m_CurrentPen);
	dc.MoveTo(m_ptPrev);
	dc.LineTo(point);
	dc.SelectObject(pOldPen);

	m_ptPrev = point;
	
	CView::OnMouseMove(nFlags, point);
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
	CView::OnInitialUpdate();
	
	m_nPenThickness = AfxGetApp()->GetProfileInt("Pen", "Thickness", 2);
	m_PenColor = (COLORREF)AfxGetApp()->GetProfileInt("Pen", "Color", 0);

	m_CurrentPen.DeleteObject();
	m_CurrentPen.CreatePen(PS_SOLID, m_nPenThickness, m_PenColor);
}
