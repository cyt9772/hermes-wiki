// BitBltView.cpp : implementation of the CBitBltView class
//

#include "stdafx.h"
#include "BitBlt.h"

#include "BitBltDoc.h"
#include "BitBltView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBitBltView

IMPLEMENT_DYNCREATE(CBitBltView, CView)

BEGIN_MESSAGE_MAP(CBitBltView, CView)
	//{{AFX_MSG_MAP(CBitBltView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBitBltView construction/destruction

CBitBltView::CBitBltView()
{
	// TODO: add construction code here

}

CBitBltView::~CBitBltView()
{
}

BOOL CBitBltView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CBitBltView drawing

void CBitBltView::OnDraw(CDC* pDC)
{
	// 호환성 있는 메모리 DC를 생성
	CDC MemDC;
	MemDC.CreateCompatibleDC(pDC);

	// 리소스에서 비트맵을 읽어 들여 DC에 선택
	CBitmap bitmap;
	bitmap. LoadBitmap(IDB_MAN);
	CBitmap *pOldBitmap = (CBitmap *)MemDC.SelectObject(&bitmap);

	// 비트맵 블록 전송
	pDC->BitBlt(50, 50, 128, 32, &MemDC, 0, 0, SRCCOPY);

	// DC 복원
	MemDC.SelectObject(pOldBitmap);
}

/////////////////////////////////////////////////////////////////////////////
// CBitBltView printing

BOOL CBitBltView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CBitBltView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CBitBltView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CBitBltView diagnostics

#ifdef _DEBUG
void CBitBltView::AssertValid() const
{
	CView::AssertValid();
}

void CBitBltView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CBitBltDoc* CBitBltView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CBitBltDoc)));
	return (CBitBltDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CBitBltView message handlers
