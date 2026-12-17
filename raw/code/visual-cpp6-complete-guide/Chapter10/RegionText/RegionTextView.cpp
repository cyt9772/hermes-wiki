// RegionTextView.cpp : implementation of the CRegionTextView class
//

#include "stdafx.h"
#include "RegionText.h"

#include "RegionTextDoc.h"
#include "RegionTextView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CRegionTextView

IMPLEMENT_DYNCREATE(CRegionTextView, CView)

BEGIN_MESSAGE_MAP(CRegionTextView, CView)
	//{{AFX_MSG_MAP(CRegionTextView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CRegionTextView construction/destruction

CRegionTextView::CRegionTextView()
{
	// TODO: add construction code here

}

CRegionTextView::~CRegionTextView()
{
}

BOOL CRegionTextView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CRegionTextView drawing
#define FONT_SIZE 72


void CRegionTextView::OnDraw(CDC* pDC)
{
	// 폰트 생성
	CFont font;
	font.CreateFont(-FONT_SIZE, 0, 0, 0, FW_BOLD, TRUE, 0, 0,
		DEFAULT_CHARSET, OUT_CHARACTER_PRECIS, 
CLIP_CHARACTER_PRECIS, DEFAULT_QUALITY,
DEFAULT_PITCH|FF_DONTCARE, "Arial");

	CRect rect;
	GetClientRect(&rect);

	CString str("HELLO");

	CFont *pOldFont = pDC->SelectObject(&font);
	CSize size = pDC->GetTextExtent(str);
	int x = (rect.Width() - size.cx)/2;
	int y = (rect.Height() - FONT_SIZE)/2;

	// 패스 생성
	pDC->BeginPath();
	pDC->TextOut(x, y, str);
	pDC->EndPath();
	pDC->SelectObject(pOldFont);

	// 영역 생성
	CRect rcText;
	CRgn rgn1, rgn2;
	rgn1.CreateFromPath(pDC);
	rgn1.GetRgnBox(&rcText);
	rgn2.CreateRectRgnIndirect(&rcText);
	rgn1.CombineRgn(&rgn2, &rgn1, RGN_DIFF);

	// 클리핑 영역 설정
	pDC->SelectClipRgn(&rgn1);

	// 비트맵 출력
	CDC MemDC;
	MemDC.CreateCompatibleDC(pDC);
	CBitmap bitmap;
	bitmap.LoadBitmap(IDB_GRADATION);
	CBitmap *pOldBitmap = (CBitmap *)MemDC.SelectObject(&bitmap);
	pDC->StretchBlt(rcText.left, rcText.top, rcText.Width(), rcText.Height(),
		&MemDC, 0, 0, 400, 200, SRCCOPY);

	MemDC.SelectObject(pOldBitmap);
}

/////////////////////////////////////////////////////////////////////////////
// CRegionTextView printing

BOOL CRegionTextView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CRegionTextView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CRegionTextView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CRegionTextView diagnostics

#ifdef _DEBUG
void CRegionTextView::AssertValid() const
{
	CView::AssertValid();
}

void CRegionTextView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CRegionTextDoc* CRegionTextView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CRegionTextDoc)));
	return (CRegionTextDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CRegionTextView message handlers
