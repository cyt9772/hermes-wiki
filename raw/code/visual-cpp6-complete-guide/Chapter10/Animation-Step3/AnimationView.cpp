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
	// 배경 그림을 그려 줌
	CBitmap bmpBack;
	bmpBack.LoadBitmap(IDB_BACK);
	CDC MemDC;
	MemDC.CreateCompatibleDC(pDC);
	CBitmap *pOldBitmap = (CBitmap *)MemDC.SelectObject(&bmpBack);
	MemDC.SelectObject(&bmpBack);
	pDC->BitBlt(0, 0, 256, 192, &MemDC, 0, 0, SRCCOPY);
	MemDC.SelectObject(pOldBitmap);

	// 아이콘 그림을 그려 줌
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
	CDC MemDC, BufferDC;
	BufferDC.CreateCompatibleDC(&dc);
	MemDC.CreateCompatibleDC(&dc);

	// 호환성 있는 메모리 비트맵 생성
	CBitmap bmpBuffer;
	bmpBuffer.CreateCompatibleBitmap(&dc, 32, 32);

	// 리소스에서 비트맵 읽기
	CBitmap bmpMask, bmpMan, bmpBack;
	bmpMask.LoadBitmap(IDB_MANMASK);
	bmpMan.LoadBitmap(IDB_MAN);
	bmpBack.LoadBitmap(IDB_BACK);

	// 메모리 비트맵 선택
	CBitmap *pOB1 = (CBitmap *)BufferDC.SelectObject(&bmpBuffer);

	// 배경 다시 그리기
	CBitmap *pOB2 = (CBitmap *)MemDC.SelectObject(&bmpBack);
	BufferDC.BitBlt(0, 0, 32, 32, &MemDC, 50, 50, SRCCOPY);

	// 마스크 그리기
	MemDC.SelectObject(&bmpMask);
	BufferDC.BitBlt(0, 0, 32, 32, &MemDC, 32*nAnimate, 0, SRCAND);

	// 아이콘 그림 그리기
	MemDC.SelectObject(&bmpMan);
	BufferDC.BitBlt(0, 0, 32, 32, &MemDC, 32*nAnimate, 0, SRCPAINT);

	// 메모리 비트맵에 그려진 내용을 화면으로 전송
	dc.BitBlt(50, 50, 32, 32, &BufferDC, 0, 0, SRCCOPY);

	// 애니메이션 카운터를 증가시킴
	if(++nAnimate > 3) nAnimate = 0;

	BufferDC.SelectObject(pOB1);
	MemDC.SelectObject(pOB2);
}
