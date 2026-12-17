// TransformView.cpp : implementation of the CTransformView class
//

#include "stdafx.h"
#include "Transform.h"

#include "TransformDoc.h"
#include "TransformView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTransformView

IMPLEMENT_DYNCREATE(CTransformView, CView)

BEGIN_MESSAGE_MAP(CTransformView, CView)
	//{{AFX_MSG_MAP(CTransformView)
	ON_WM_DESTROY()
	ON_WM_TIMER()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTransformView construction/destruction

CTransformView::CTransformView()
{
	// TODO: add construction code here

}

CTransformView::~CTransformView()
{
}

BOOL CTransformView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CTransformView drawing
#define R_SUN			50
#define R_EARTH			30
#define R_MOON			20

#define EARTH_TO_SUN		300
#define EARTH_TO_MOON	70


void CTransformView::OnDraw(CDC* pDC)
{
	static int angleEarth, angleLunar;
	CRect rect;
	GetClientRect(rect);

	Graphics graphics(pDC->m_hDC);
	Pen pen(Color(255, 0, 0, 0), 3);
	SolidBrush brush(Color(255, 0, 0, 255));

	// 글꼴 생성
	FontFamily fontFamily(L"Arial");
	Font font(&fontFamily, 12, FontStyleBold, UnitPixel);

	// 텍스트 출력 포맷
	StringFormat stringFormat;
	stringFormat.SetAlignment(StringAlignmentCenter);
	stringFormat.SetLineAlignment(StringAlignmentCenter);

	// 태양 그리기
	graphics.ResetTransform();
	graphics.TranslateTransform((REAL)rect.Width()/2, (REAL)rect.Height()/2);
	graphics.DrawEllipse(&pen, -R_SUN, -R_SUN, 2*R_SUN, 2*R_SUN);
	graphics.DrawString(L"SUN", 3, &font, PointF(0, 0), &stringFormat, &brush);
	
	// 지구 그리기
	graphics.RotateTransform((REAL)angleEarth);
	graphics.TranslateTransform(EARTH_TO_SUN, 0);
	graphics.DrawEllipse(&pen, -R_EARTH, -R_EARTH, 2*R_EARTH, 2*R_EARTH);
	graphics.DrawString(L"EARTH", 5, &font, PointF(0, 0), &stringFormat, &brush);

	// 달 그리기
	graphics.RotateTransform((REAL)angleLunar);
	graphics.TranslateTransform(EARTH_TO_MOON, 0);
	graphics.DrawEllipse(&pen, -R_MOON, -R_MOON, 2*R_MOON, 2*R_MOON);
	graphics.DrawString(L"MOON", 4, &font, PointF(0, 0), &stringFormat, &brush);

	angleEarth++;		// 지구 공전
	angleLunar+=12;		// 달 공전
}

/////////////////////////////////////////////////////////////////////////////
// CTransformView printing

BOOL CTransformView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CTransformView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CTransformView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CTransformView diagnostics

#ifdef _DEBUG
void CTransformView::AssertValid() const
{
	CView::AssertValid();
}

void CTransformView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CTransformDoc* CTransformView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CTransformDoc)));
	return (CTransformDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CTransformView message handlers

void CTransformView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	SetTimer(0, 100, NULL);
}

void CTransformView::OnDestroy() 
{
	CView::OnDestroy();
	KillTimer(0);			// 타이머를 해제	
}

void CTransformView::OnTimer(UINT nIDEvent) 
{
	Invalidate();	
	CView::OnTimer(nIDEvent);
}
