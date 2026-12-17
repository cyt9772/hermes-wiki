// MemDrawView.cpp : implementation of the CMemDrawView class
//

#include "stdafx.h"
#include "MemDraw.h"

#include "MemDrawDoc.h"
#include "MemDrawView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMemDrawView

IMPLEMENT_DYNCREATE(CMemDrawView, CView)

BEGIN_MESSAGE_MAP(CMemDrawView, CView)
	//{{AFX_MSG_MAP(CMemDrawView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMemDrawView construction/destruction

CMemDrawView::CMemDrawView()
{
	// TODO: add construction code here

}

CMemDrawView::~CMemDrawView()
{
}

BOOL CMemDrawView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CMemDrawView drawing

void CMemDrawView::OnDraw(CDC* pDC)
{
	// 화면 DC와 호환성 있는 메모리 DC를 만듦
	CDC BufferDC;
	BufferDC.CreateCompatibleDC(pDC);

	// 화면 DC와 호환성 있는 메모리 비트맵을 만듦
	CBitmap bmpBuffer;
	bmpBuffer.CreateCompatibleBitmap(pDC, 200, 200);

	// 메모리 DC에 메모리 비트맵을 선택
	CBitmap *pOldBitmap = (CBitmap *)BufferDC.SelectObject(&bmpBuffer);
	
	// 메모리 DC에 그림을 그림
	BufferDC.Rectangle(0, 0, 200, 200);
	BufferDC.Rectangle(10, 10, 100, 100);
	BufferDC.Ellipse(70, 70, 180, 180);

	// 메모리 비트맵에 그려진 내용을 화면으로 전송
	pDC->BitBlt(0, 0, 200, 200, &BufferDC, 0, 0, SRCCOPY);

	// DC 복원
	BufferDC.SelectObject(pOldBitmap);
}

/////////////////////////////////////////////////////////////////////////////
// CMemDrawView printing

BOOL CMemDrawView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CMemDrawView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CMemDrawView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CMemDrawView diagnostics

#ifdef _DEBUG
void CMemDrawView::AssertValid() const
{
	CView::AssertValid();
}

void CMemDrawView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CMemDrawDoc* CMemDrawView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CMemDrawDoc)));
	return (CMemDrawDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMemDrawView message handlers
