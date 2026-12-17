// RegionView.cpp : implementation of the CRegionView class
//

#include "stdafx.h"
#include "Region.h"

#include "RegionDoc.h"
#include "RegionView.h"

#include <math.h>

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

#define STARSIZE1	25
#define STARSIZE2	10
#define PI			3.14159265359

CRegionView::CRegionView()
{
	CPoint point[11];

	// 72°씩 회전된 꼭지점으로 이루어진 점 생성
	for(int i = 0 ; i<10 ; i+=2)
	{
		// 별의 바깥쪽 꼭지점 (큰 반지름으로 만듬)
		point[i].x = (long)(STARSIZE1*cos((double)(i*72*PI)/360.0));
		point[i].y = (long)(STARSIZE1*sin((double)(i*72*PI)/360.0));
		
		// 별의 안쪽 꼭지점 (작은 반지름으로 만듬)
		point[i+1].x = (long)(STARSIZE2*cos((double)((i+1)*72*PI)/360.0));
		point[i+1].y = (long)(STARSIZE2*sin((double)((i+1)*72*PI)/360.0));
	}

	// 첫 점과 마지막 점을 같게
	point[10] = point[0];

	// 다각형의 점으로부터 영역 생성
	m_rgnStar.CreatePolygonRgn(point, 11, WINDING);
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
	int x, y, r, g, b;

	// 윈도우의 클라이언트 영역의 크기를 얻음
	CRect rect;
	GetClientRect(&rect);

	// 브러시 초기화
	CBrush brush;
	brush.CreateSolidBrush(RGB(0,0,0));

	// 영역 초기화
	CRgn rgn;
	rgn.CreateRectRgn(0, 0, 0, 0);

	// 50개의 별을 그리기 위한 루프
	for(int i=0 ; i<50 ; i++)
	{
		// 그림을 그릴 좌표를 임의로 설정
		x = rand()%rect.Width();
		y = rand()%rect.Height();
		
		// 브러시 색을 임의로 설정
		r = rand()%255;
		g = rand()%255;
		b = rand()%255;
		
		// 영역을 복사하고, x, y만큼 평행이동
		rgn.CopyRgn(&m_rgnStar);
		rgn.OffsetRgn(x, y);

		// 다른 색으로 브러시를 다시 생성
		brush.DeleteObject();
		brush.CreateSolidBrush(RGB(r,g,b));

		// 영역을 칠하거나 경계선을 그림
		if(rand()%2)	pDC->FillRgn(&rgn, &brush);
		else			pDC->FrameRgn(&rgn, &brush, 1, 1);
	}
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
