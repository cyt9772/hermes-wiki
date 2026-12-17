// RegionView.cpp : implementation of the CRegionView class
//

#include "stdafx.h"
#include "Region.h"

#include "RegionDoc.h"
#include "RegionView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CRegionView

IMPLEMENT_DYNCREATE(CRegionView, CView)

BEGIN_MESSAGE_MAP(CRegionView, CView)
	//{{AFX_MSG_MAP(CRegionView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CRegionView construction/destruction

CRegionView::CRegionView()
{
	// TODO: add construction code here

}

CRegionView::~CRegionView()
{
}

BOOL CRegionView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CRegionView drawing

void CRegionView::OnDraw(CDC* pDC)
{
	Graphics graphics(pDC->m_hDC);

	// 영역 생성
	Point points[] = {Point(10, 30), Point(200, 10), Point(150, 50), Point(170, 150)};
	GraphicsPath path;
	path.AddPolygon(points, 4);
	Region region(&path);

	// 영역 그리기
	Pen pen(Color(255, 0, 0, 0));
	graphics.DrawPath(&pen, &path);

	// 클리핑
	graphics.SetClip(&region);

	// 텍스트 출력
	FontFamily fontFamily(L"Arial");
	Font font(&fontFamily, 36, FontStyleBold, UnitPixel);
	SolidBrush brush(Color(255, 255, 0, 0));

	graphics.DrawString(L"Clipping", 20, &font, PointF(15, 25), &brush);
}

/////////////////////////////////////////////////////////////////////////////
// CRegionView printing

BOOL CRegionView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CRegionView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CRegionView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CRegionView diagnostics

#ifdef _DEBUG
void CRegionView::AssertValid() const
{
	CView::AssertValid();
}

void CRegionView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CRegionDoc* CRegionView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CRegionDoc)));
	return (CRegionDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CRegionView message handlers
