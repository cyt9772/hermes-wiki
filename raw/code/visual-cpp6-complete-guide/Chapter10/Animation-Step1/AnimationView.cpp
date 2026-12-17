// AnimationView.cpp : implementation of the CAnimationView class
//

#include "stdafx.h"
#include "Animation.h"

#include "AnimationDoc.h"
#include "AnimationView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CAnimationView

IMPLEMENT_DYNCREATE(CAnimationView, CView)

BEGIN_MESSAGE_MAP(CAnimationView, CView)
	//{{AFX_MSG_MAP(CAnimationView)
	ON_WM_DESTROY()
	ON_WM_TIMER()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CAnimationView construction/destruction

CAnimationView::CAnimationView()
{
	// TODO: add construction code here

}

CAnimationView::~CAnimationView()
{
}

BOOL CAnimationView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CAnimationView drawing

void CAnimationView::OnDraw(CDC* pDC)
{
	DrawBitmap();
}

/////////////////////////////////////////////////////////////////////////////
// CAnimationView printing

BOOL CAnimationView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CAnimationView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CAnimationView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CAnimationView diagnostics

#ifdef _DEBUG
void CAnimationView::AssertValid() const
{
	CView::AssertValid();
}

void CAnimationView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CAnimationDoc* CAnimationView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CAnimationDoc)));
	return (CAnimationDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CAnimationView message handlers

void CAnimationView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	SetTimer(0, 200, NULL);	// 타이머 설정	
}

void CAnimationView::OnDestroy() 
{
	CView::OnDestroy();
	KillTimer(0);			// 타이머를 해제	
}

void CAnimationView::OnTimer(UINT nIDEvent) 
{
	DrawBitmap();			// 비트맵을 그려 줌	
	CView::OnTimer(nIDEvent);
}

void CAnimationView::DrawBitmap()
{
	static int nAnimate;
	CClientDC dc(this);

	// 호환성 있는 메모리 DC를 생성
	CDC MemDC;
	MemDC.CreateCompatibleDC(&dc);

	// 리소스에서 비트맵을 읽어 들여 DC에 선택
	CBitmap bitmap;
	bitmap. LoadBitmap(IDB_MAN);
	CBitmap *pOldBitmap = (CBitmap *)MemDC.SelectObject(&bitmap);

	// 비트맵 블록 전송
	dc.BitBlt(50, 50, 32, 32, &MemDC, 32*nAnimate, 0, SRCCOPY);

	// 애니메이션 카운터를 증가 시킴
	if(++nAnimate > 3) nAnimate = 0;
	MemDC.SelectObject(pOldBitmap);
}
