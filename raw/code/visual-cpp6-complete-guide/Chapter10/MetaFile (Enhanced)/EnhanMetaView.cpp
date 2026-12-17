// EnhanMetaView.cpp : implementation of the CEnhanMetaView class
//

#include "stdafx.h"
#include "EnhanMeta.h"

#include "EnhanMetaDoc.h"
#include "EnhanMetaView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CEnhanMetaView

IMPLEMENT_DYNCREATE(CEnhanMetaView, CView)

BEGIN_MESSAGE_MAP(CEnhanMetaView, CView)
	//{{AFX_MSG_MAP(CEnhanMetaView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CEnhanMetaView construction/destruction

CEnhanMetaView::CEnhanMetaView()
{
	// TODO: add construction code here

}

CEnhanMetaView::~CEnhanMetaView()
{
}

BOOL CEnhanMetaView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CEnhanMetaView drawing

void CEnhanMetaView::OnDraw(CDC* pDC)
{
	CRect rcClient, rcRef, rcDest;
	GetClientRect(&rcClient);

	rcRef.left = rcRef.top = 0;
	rcRef.right = rcClient.right/2;
	rcRef.bottom = rcClient.bottom/2;

	rcDest.CopyRect(rcRef);
	pDC->PlayMetaFile(m_hMF, rcDest);

	rcDest.CopyRect(rcRef);
	rcDest.OffsetRect(rcRef.Width(), 0);
	pDC->PlayMetaFile(m_hMF, rcDest);

	rcDest.CopyRect(rcRef);
	rcDest.OffsetRect(0, rcRef.Height());
	pDC->PlayMetaFile(m_hMF, rcDest);

	rcDest.CopyRect(rcRef);
	rcDest.OffsetRect(rcRef.Width(), rcRef.Height());
	pDC->PlayMetaFile(m_hMF, rcDest);
}

/////////////////////////////////////////////////////////////////////////////
// CEnhanMetaView printing

BOOL CEnhanMetaView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CEnhanMetaView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CEnhanMetaView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CEnhanMetaView diagnostics

#ifdef _DEBUG
void CEnhanMetaView::AssertValid() const
{
	CView::AssertValid();
}

void CEnhanMetaView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CEnhanMetaDoc* CEnhanMetaView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CEnhanMetaDoc)));
	return (CEnhanMetaDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CEnhanMetaView message handlers

void CEnhanMetaView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	
	// 10cm´10cm 크기로 확장 메타파일 생성
	char szDesc[] = "MFC Enhanced Metafile Application";
	CRect rc(0, 0, 10000, 10000);
	CMetaFileDC metaDC;
	metaDC.CreateEnhanced(NULL, NULL, rc, szDesc);

	// MM_HIMETRIC 맵핑 모드를 이용하여 그래픽 함수 레코딩
	metaDC.SetMapMode(MM_HIMETRIC);
	
	// 노란색 브러시를 이용하여 원을 그림
	CBrush brush, *pOldBrush;
	brush.CreateSolidBrush(RGB(255, 255, 0));
	pOldBrush = (CBrush *)metaDC.SelectObject(&brush);
	metaDC.Ellipse(0, 0, 10000, -10000);

	// "Book Antiqua" 글꼴 선택
	CFont font, *pOldFont;
	font.CreateFont(2000, 0, 0, 0, FW_NORMAL, FALSE, 
		FALSE, 0, DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, 
		OUT_DEFAULT_PRECIS, DEFAULT_QUALITY, 
		DEFAULT_PITCH|FF_DONTCARE, "Book Antiqua");
	pOldFont = (CFont *)metaDC.SelectObject(&font);

	// 텍스트 출력
	metaDC.SetBkMode(TRANSPARENT);
	metaDC.SetTextAlign(TA_CENTER|TA_BOTTOM);
	metaDC.TextOut(5000, -5000, "Enhanced");
	metaDC.SetTextAlign(TA_CENTER|TA_TOP);
	metaDC.TextOut(5000, -5000, "Metafile");

	// DC 복원
	metaDC.SelectObject(pOldBrush);
	metaDC.SelectObject(pOldFont);

	// 메타파일 DC를 닫고 확장 메타파일의 핸들을 얻어 저장
	m_hMF = metaDC.CloseEnhanced();
}
