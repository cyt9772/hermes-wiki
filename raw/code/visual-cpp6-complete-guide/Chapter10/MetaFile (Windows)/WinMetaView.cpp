// WinMetaView.cpp : implementation of the CWinMetaView class
//

#include "stdafx.h"
#include "WinMeta.h"

#include "WinMetaDoc.h"
#include "WinMetaView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWinMetaView

IMPLEMENT_DYNCREATE(CWinMetaView, CView)

BEGIN_MESSAGE_MAP(CWinMetaView, CView)
	//{{AFX_MSG_MAP(CWinMetaView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWinMetaView construction/destruction

CWinMetaView::CWinMetaView()
{
	// TODO: add construction code here

}

CWinMetaView::~CWinMetaView()
{
}

BOOL CWinMetaView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CWinMetaView drawing

void CWinMetaView::OnDraw(CDC* pDC)
{
	CRect rcClient;
	GetClientRect(&rcClient);

	// 출력될 글꼴 변경
	CFont font, *pOldFont;
	font.CreateFont(20, 0, 0, 0, FW_NORMAL, FALSE, 
		FALSE, 0, DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, 
		OUT_DEFAULT_PRECIS, DEFAULT_QUALITY, 
		DEFAULT_PITCH|FF_DONTCARE, "Book Antiqua");
	pOldFont = (CFont *)pDC->SelectObject(&font);

	// 레코딩 된 크기의 2배 크기로 맵핑 모드를 설정
	pDC->SetMapMode(MM_ANISOTROPIC);
	pDC->SetWindowExt(200, 200);
	pDC->SetViewportExt(rcClient.Width(), rcClient.Height());

	// 그래픽이 출력될 위치를 결정하여 윈도우 메타파일을 플레이
	pDC->SetWindowOrg(0, 0);
	pDC->PlayMetaFile(m_hMF);

	pDC->SetWindowOrg(-100, 0);
	pDC->PlayMetaFile(m_hMF);

	pDC->SetWindowOrg(0, -100);
	pDC->PlayMetaFile(m_hMF);

	pDC->SetWindowOrg(-100, -100);
	pDC->PlayMetaFile(m_hMF);

	// DC 복원
	pDC->SelectObject(pOldFont);
}

/////////////////////////////////////////////////////////////////////////////
// CWinMetaView printing

BOOL CWinMetaView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CWinMetaView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CWinMetaView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CWinMetaView diagnostics

#ifdef _DEBUG
void CWinMetaView::AssertValid() const
{
	CView::AssertValid();
}

void CWinMetaView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CWinMetaDoc* CWinMetaView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CWinMetaDoc)));
	return (CWinMetaDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWinMetaView message handlers

void CWinMetaView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	
	// 윈도우 메타 파일 생성
	CMetaFileDC metaDC;
	metaDC.Create();
	
	// 노란색 브러시를 이용하여 원을 그림
	CBrush brush, *pOldBrush;
	brush.CreateSolidBrush(RGB(255, 255, 0));
	pOldBrush = (CBrush *)metaDC.SelectObject(&brush);
	metaDC.Ellipse(0, 0, 100, 100);

	// 텍스트 출력
	metaDC.SetBkMode(TRANSPARENT);
	metaDC.SetTextAlign(TA_CENTER|TA_BOTTOM);
	metaDC.TextOut(50, 50, "Window");
	metaDC.SetTextAlign(TA_CENTER|TA_TOP);
	metaDC.TextOut(50, 50, "Metafile");

	// DC 복원
	metaDC.SelectObject(pOldBrush);

	// 메타파일 DC를 닫고 윈도우 메타파일의 핸들을 얻어 저장
	m_hMF = metaDC.Close();
}
