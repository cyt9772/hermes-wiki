// TextPrintView.cpp : implementation of the CTextPrintView class
//

#include "stdafx.h"
#include "TextPrint.h"

#include "TextPrintDoc.h"
#include "TextPrintView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTextPrintView

IMPLEMENT_DYNCREATE(CTextPrintView, CScrollView)

BEGIN_MESSAGE_MAP(CTextPrintView, CScrollView)
	//{{AFX_MSG_MAP(CTextPrintView)
	ON_WM_ERASEBKGND()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CScrollView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTextPrintView construction/destruction

CTextPrintView::CTextPrintView()
{
	// TODO: add construction code here

}

CTextPrintView::~CTextPrintView()
{
}

BOOL CTextPrintView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CScrollView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CTextPrintView drawing
#define MARGIN	200

void CTextPrintView::OnDraw(CDC* pDC)
{
	CTextPrintDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// 화면에 종이 윤곽 그리기
	if (!pDC->IsPrinting())
	{
		pDC->SelectObject(GetStockObject(WHITE_BRUSH));
		pDC->Rectangle(MARGIN, -MARGIN, MARGIN+m_sizePage.cx,
			-(MARGIN+m_sizePage.cy));
	}

	CRect rectBound(MARGIN+m_sizePage.cx/20, -(MARGIN+m_sizePage.cy/20),
		MARGIN+m_sizePage.cx*19/20, -(MARGIN+m_sizePage.cy*19/20));

	// 폰트 생성
	CFont newFont, *pOldFont;
	newFont.CreatePointFont(100, "Arial", pDC);

	// 생성된 폰트를 DC에 선택
	pOldFont = (CFont *)pDC->SelectObject(&newFont);

	// 텍스트 출력
	pDC->DrawText(pDoc->m_strData, rectBound, DT_LEFT|DT_TOP|DT_EXPANDTABS);

	// DC 복원
	pDC->SelectObject(pOldFont);
}

void CTextPrintView::OnInitialUpdate()
{
	CScrollView::OnInitialUpdate();

	// A4 용지크기. MM_TWIPS는 1440분의 1인치를 단위로 함
	m_sizePage = CSize(11909, 16834);	
	CSize sizeTotal = CSize(m_sizePage.cx+2*MARGIN, m_sizePage.cy+2*MARGIN);
	CSize sizePage(sizeTotal.cx/2, sizeTotal.cy/2);
	CSize sizeLine(sizeTotal.cx/100, sizeTotal.cy/100);

	SetScrollSizes(MM_TWIPS, sizeTotal, sizePage, sizeLine);
}

/////////////////////////////////////////////////////////////////////////////
// CTextPrintView printing

BOOL CTextPrintView::OnPreparePrinting(CPrintInfo* pInfo)
{
	pInfo->SetMaxPage(1);
	return DoPreparePrinting(pInfo);
}

void CTextPrintView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CTextPrintView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CTextPrintView diagnostics

#ifdef _DEBUG
void CTextPrintView::AssertValid() const
{
	CScrollView::AssertValid();
}

void CTextPrintView::Dump(CDumpContext& dc) const
{
	CScrollView::Dump(dc);
}

CTextPrintDoc* CTextPrintView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CTextPrintDoc)));
	return (CTextPrintDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CTextPrintView message handlers

BOOL CTextPrintView::OnEraseBkgnd(CDC* pDC) 
{
	CRect rect;
	GetClientRect(&rect);
	CPen pen(PS_SOLID, 1, RGB(128, 128, 128));

	pDC->SelectObject(&pen);
	pDC->SelectStockObject(GRAY_BRUSH);
 	pDC->Rectangle(rect);
	pDC->SelectStockObject(BLACK_PEN);

	return TRUE;
}
