// ShapePrintView.cpp : implementation of the CShapePrintView class
//

#include "stdafx.h"
#include "ShapePrint.h"

#include "ShapePrintDoc.h"
#include "ShapePrintView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CShapePrintView

IMPLEMENT_DYNCREATE(CShapePrintView, CView)

BEGIN_MESSAGE_MAP(CShapePrintView, CView)
	//{{AFX_MSG_MAP(CShapePrintView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CShapePrintView construction/destruction

CShapePrintView::CShapePrintView()
{
	// TODO: add construction code here

}

CShapePrintView::~CShapePrintView()
{
}

BOOL CShapePrintView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CShapePrintView drawing

void CShapePrintView::OnDraw(CDC* pDC)
{
	CShapePrintDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	int i, j;
	j = pDoc->m_ellipseArray.GetUpperBound();
	for (i = 0; i < j; i++) 
	{
		pDC->Ellipse(pDoc->m_ellipseArray[i]);
	}
}

/////////////////////////////////////////////////////////////////////////////
// CShapePrintView printing

BOOL CShapePrintView::OnPreparePrinting(CPrintInfo* pInfo)
{
	
	pInfo->SetMaxPage(GetDocument()->m_ellipseArray.GetUpperBound() /
		CShapePrintDoc::nLinesPerPage + 1);

	return DoPreparePrinting(pInfo);
}

void CShapePrintView::OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo)
{
	int nMaxPage = pInfo->GetMaxPage();
	CString strInfo;
	strInfo.Format("[KITRI] 총 %d 페이지 중 %%d페이지\n[KITRI]총 %d 페이지 중 %%d-%%d페이지",
					nMaxPage, nMaxPage);
	pInfo->m_strPageDesc = strInfo;
}

void CShapePrintView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CShapePrintView diagnostics

#ifdef _DEBUG
void CShapePrintView::AssertValid() const
{
	CView::AssertValid();
}

void CShapePrintView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CShapePrintDoc* CShapePrintView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CShapePrintDoc)));
	return (CShapePrintDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CShapePrintView message handlers

void CShapePrintView::OnPrepareDC(CDC* pDC, CPrintInfo* pInfo) 
{
	pDC->SetMapMode(MM_LOENGLISH); // 0.01 인치
	CView::OnPrepareDC(pDC, pInfo);
}

void CShapePrintView::OnPrint(CDC* pDC, CPrintInfo* pInfo) 
{
	CString    str;
	CFont      font;

	OnPrepareDC(pDC, pInfo);
	CShapePrintDoc* pDoc = GetDocument();
	m_nPage = pInfo->m_nCurPage; // PageHeader_Footer()에서 사용
	// 바탕체(트루 타입 폰트) 설정
	font.CreateFont(-16, 0, 0, 0, 400, TRUE, TRUE,
	                0, ANSI_CHARSET, OUT_DEFAULT_PRECIS,
	                CLIP_DEFAULT_PRECIS, DEFAULT_QUALITY,
	                DEFAULT_PITCH | FF_MODERN, "바탕체");
	                
	CFont* pOldFont = (CFont*) (pDC->SelectObject(&font));
	PageHeader_Footer(pDC);
	pDC->SelectObject(pOldFont);
	CView::OnPrint(pDC, pInfo);
}

void CShapePrintView::PageHeader_Footer(CDC * pDC)
{
	//=========================================================
	// 머릿글 설정
	CString str;
	CPoint point(0, 0);
	pDC->TextOut(point.x, point.y, "[KITRI] 원을 출력합니다.");

	//=========================================================
	// 꼬리글 설정
	point = CPoint(0, -1100); 
	CShapePrintDoc* pDoc = GetDocument();
	str.Format("문서:%s", (LPCSTR) pDoc->GetTitle());
	pDC->TextOut(point.x, point.y, str);

	str.Format("페이지:%d", m_nPage);
	point.x = 650;
	pDC->TextOut(point.x, point.y, str); 
}

