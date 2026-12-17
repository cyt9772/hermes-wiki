// FontView.cpp : implementation of the CFontView class
//

#include "stdafx.h"
#include "Font.h"

#include "FontDoc.h"
#include "FontView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CFontView

IMPLEMENT_DYNCREATE(CFontView, CView)

BEGIN_MESSAGE_MAP(CFontView, CView)
	//{{AFX_MSG_MAP(CFontView)
	ON_COMMAND(IDM_FONT, OnFont)
	ON_COMMAND(IDM_FORECOLOR, OnForecolor)
	ON_COMMAND(IDM_BACKCOLOR, OnBackcolor)
	ON_COMMAND(IDM_BKMODE, OnBkmode)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CFontView construction/destruction

CFontView::CFontView()
{
	m_bTransparent = FALSE;
	m_colorText = RGB(0, 0, 255);
	m_colorBk = RGB(255, 255, 0);
	
	m_logFont.lfHeight		= 100;
	m_logFont.lfWidth		= 0;
	m_logFont.lfEscapement	= 0;
	m_logFont.lfOrientation	= 0;
	m_logFont.lfWeight		= FW_NORMAL;
	m_logFont.lfItalic		= FALSE;
	m_logFont.lfUnderline	= FALSE;
	m_logFont.lfStrikeOut	= FALSE;
	m_logFont.lfCharSet		= DEFAULT_CHARSET;
	m_logFont.lfOutPrecision	= OUT_CHARACTER_PRECIS;
	m_logFont.lfClipPrecision	= CLIP_CHARACTER_PRECIS;
	m_logFont.lfQuality		= DEFAULT_QUALITY;
	m_logFont.lfPitchAndFamily = DEFAULT_PITCH|FF_DONTCARE;
	strcpy(m_logFont.lfFaceName, _T("Times New Roman"));
}

CFontView::~CFontView()
{
}

BOOL CFontView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CFontView drawing

void CFontView::OnDraw(CDC* pDC)
{
	// 클라이언트 영역의 크기를 얻어냄
	CRect rect;
	GetClientRect(&rect);

	// LOGFONT로부터 글꼴을 생성
	CFont newFont, *pOldFont;
	newFont.CreateFontIndirect(&m_logFont);

	// 생성된 글꼴을 DC에 선택
	pOldFont = (CFont *)pDC->SelectObject(&newFont);

	// 텍스트의 전경색과 배경색 설정
	pDC->SetTextColor(m_colorText);
	pDC->SetBkColor(m_colorBk);
	
	// 배경 모드를 설정
	if(m_bTransparent) pDC->SetBkMode(TRANSPARENT);
	else pDC->SetBkMode(OPAQUE);

	// 텍스트 출력
	pDC->DrawText("Hello", &rect, DT_SINGLELINE|DT_CENTER|DT_VCENTER);
}


/////////////////////////////////////////////////////////////////////////////
// CFontView printing

BOOL CFontView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CFontView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CFontView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CFontView diagnostics

#ifdef _DEBUG
void CFontView::AssertValid() const
{
	CView::AssertValid();
}

void CFontView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CFontDoc* CFontView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CFontDoc)));
	return (CFontDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CFontView message handlers

void CFontView::OnFont() 
{
	CFontDialog dlg(&m_logFont);
	if(dlg.DoModal() == IDOK)
	{
		dlg.GetCurrentFont(&m_logFont);
		Invalidate();
	}
}

void CFontView::OnForecolor() 
{
	CColorDialog dlg(m_colorText);	
	if( dlg.DoModal() == IDOK ) 
	{
		m_colorText = dlg.GetColor();
		Invalidate();
	}
}

void CFontView::OnBackcolor() 
{
	CColorDialog dlg(m_colorBk);	
	if( dlg.DoModal() == IDOK ) 
	{
		m_colorBk = dlg.GetColor();
		Invalidate();
	}
	
}

void CFontView::OnBkmode() 
{
	m_bTransparent = !m_bTransparent;
	Invalidate();
}
