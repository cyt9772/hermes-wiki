// StretchBltView.cpp : implementation of the CStretchBltView class
//

#include "stdafx.h"
#include "StretchBlt.h"

#include "StretchBltDoc.h"
#include "StretchBltView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CStretchBltView

IMPLEMENT_DYNCREATE(CStretchBltView, CView)

BEGIN_MESSAGE_MAP(CStretchBltView, CView)
	//{{AFX_MSG_MAP(CStretchBltView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CStretchBltView construction/destruction

CStretchBltView::CStretchBltView()
{
	// TODO: add construction code here

}

CStretchBltView::~CStretchBltView()
{
}

BOOL CStretchBltView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CStretchBltView drawing

void CStretchBltView::OnDraw(CDC* pDC)
{
	// 호환성 있는 메모리 DC를 생성
	CDC MemDC;
	MemDC.CreateCompatibleDC(pDC);

	// 리소스에서 비트맵을 읽어 들여 DC에 선택
	CBitmap bitmap;
	bitmap. LoadBitmap(IDB_MAN);
	CBitmap *pOldBitmap = (CBitmap *)MemDC.SelectObject(&bitmap);

	// 비트맵 블록 전송
	pDC->BitBlt(50, 50, 32, 32, &MemDC, 0, 0, SRCCOPY);
	// 상하좌우로 뒤집어 출력
	pDC->StretchBlt(100, 50, 32, 32, &MemDC, 32, 32, -32, -32, SRCCOPY);
	// 2배 확대하여 출력
	pDC->StretchBlt(150, 50, 64, 64, &MemDC, 0, 0, 32, 32, SRCCOPY);

	// DC 복원
	MemDC.SelectObject(pOldBitmap);
}

/////////////////////////////////////////////////////////////////////////////
// CStretchBltView printing

BOOL CStretchBltView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CStretchBltView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CStretchBltView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CStretchBltView diagnostics

#ifdef _DEBUG
void CStretchBltView::AssertValid() const
{
	CView::AssertValid();
}

void CStretchBltView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CStretchBltDoc* CStretchBltView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CStretchBltDoc)));
	return (CStretchBltDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CStretchBltView message handlers
