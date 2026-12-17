// CapJoinView.cpp : implementation of the CCapJoinView class
//

#include "stdafx.h"
#include "CapJoin.h"

#include "CapJoinDoc.h"
#include "CapJoinView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCapJoinView

IMPLEMENT_DYNCREATE(CCapJoinView, CView)

BEGIN_MESSAGE_MAP(CCapJoinView, CView)
	//{{AFX_MSG_MAP(CCapJoinView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCapJoinView construction/destruction

CCapJoinView::CCapJoinView()
{
	// TODO: add construction code here

}

CCapJoinView::~CCapJoinView()
{
}

BOOL CCapJoinView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CCapJoinView drawing

void CCapJoinView::OnDraw(CDC* pDC)
{
	Graphics graphics(pDC->m_hDC);

	// 선 끝 모양 지양
	Pen capPen(Color(255, 0, 0, 0), 5);

	capPen.SetStartCap(LineCapSquare);
	capPen.SetEndCap(LineCapRound);
	graphics.DrawLine(&capPen, 50, 50, 400, 50);

	capPen.SetStartCap(LineCapTriangle);
	capPen.SetEndCap(LineCapNoAnchor);
	graphics.DrawLine(&capPen, 50, 100, 400, 100);

	capPen.SetStartCap(LineCapSquareAnchor);
	capPen.SetEndCap(LineCapRoundAnchor);
	graphics.DrawLine(&capPen, 50, 150, 400, 150);

	capPen.SetStartCap(LineCapDiamondAnchor);
	capPen.SetEndCap(LineCapArrowAnchor);
	graphics.DrawLine(&capPen, 50, 200, 400, 200);

	// 선 연결 모양 지정
	Pen joinPen(Color(255, 0, 0, 0), 10);

	joinPen.SetLineJoin(LineJoinBevel);
	graphics.DrawRectangle(&joinPen, 50, 250, 100, 100);

	joinPen.SetLineJoin(LineJoinMiter);
	graphics.DrawRectangle(&joinPen, 180, 250, 100, 100);

	joinPen.SetLineJoin(LineJoinRound);
	graphics.DrawRectangle(&joinPen, 310, 250, 100, 100);
}

/////////////////////////////////////////////////////////////////////////////
// CCapJoinView printing

BOOL CCapJoinView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CCapJoinView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CCapJoinView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CCapJoinView diagnostics

#ifdef _DEBUG
void CCapJoinView::AssertValid() const
{
	CView::AssertValid();
}

void CCapJoinView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CCapJoinDoc* CCapJoinView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CCapJoinDoc)));
	return (CCapJoinDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CCapJoinView message handlers
