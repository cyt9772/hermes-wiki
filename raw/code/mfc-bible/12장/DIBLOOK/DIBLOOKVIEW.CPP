// DibLookView.cpp : implementation of the CDibLookView class
//

#include "stdafx.h"
#include "DibLook.h"

#include "DibLookDoc.h"
#include "DibLookView.h"
#include "MyFileDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDibLookView

IMPLEMENT_DYNCREATE(CDibLookView, CScrollView)

BEGIN_MESSAGE_MAP(CDibLookView, CScrollView)
	//{{AFX_MSG_MAP(CDibLookView)
	ON_WM_LBUTTONDBLCLK()
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CScrollView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDibLookView construction/destruction

CDibLookView::CDibLookView()
{
	// TODO: add construction code here

}

CDibLookView::~CDibLookView()
{
}

BOOL CDibLookView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CScrollView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CDibLookView drawing

void CDibLookView::OnDraw(CDC* pDC)
{
	CDibLookDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	BeginWaitCursor();
	m_dibFile.UsePalette(pDC);     
	CSize sizeFileDib = m_dibFile.GetDimensions();
	sizeFileDib.cx *= 30;
	sizeFileDib.cy *= -30;
	m_dibFile.Draw(pDC, CPoint(1000, -5000), sizeFileDib);
	m_dibFile.DisplayPalette(&m_wndPalette);
	EndWaitCursor();
}

void CDibLookView::OnInitialUpdate()
{
	CScrollView::OnInitialUpdate();
	CSize sizeTotal(30000, 40000); // 30-by-40 cm
	CSize sizeLine = CSize(sizeTotal.cx / 100, sizeTotal.cy / 100);
	SetScrollSizes(MM_HIMETRIC, sizeTotal, sizeTotal, sizeLine);
	m_wndPalette.Create("", WS_VISIBLE|WS_CHILD|SS_BLACKFRAME, 
		CRect(0,0,0,0), this);
}

/////////////////////////////////////////////////////////////////////////////
// CDibLookView printing

BOOL CDibLookView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CDibLookView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CDibLookView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CDibLookView diagnostics

#ifdef _DEBUG
void CDibLookView::AssertValid() const
{
	CScrollView::AssertValid();
}

void CDibLookView::Dump(CDumpContext& dc) const
{
	CScrollView::Dump(dc);
}

CDibLookDoc* CDibLookView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CDibLookDoc)));
	return (CDibLookDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDibLookView message handlers

#define MEMORY_MAPPED_FILES 
void CDibLookView::OnLButtonDblClk(UINT nFlags, CPoint point) 
{
	CMyFileDlg dlg(TRUE, "bmp", "*.bmp");
	if (dlg.DoModal() != IDOK) {
		return;
	}
#ifdef MEMORY_MAPPED_FILES // 메모리 맵 파일을 사용한 경우 
	if (m_dibFile.AttachMapFile(dlg.GetPathName(),
			TRUE) == TRUE) { // share
		Invalidate();
	}
#else
	CFile file;
	file.Open(dlg.GetPathName(), CFile::modeRead);
	if (m_dibFile.Read(&file) == TRUE) {
		Invalidate();
	}
#endif // MEMORY_MAPPED_FILES
	CClientDC dc(this);
	m_dibFile.SetSystemPalette(&dc);
	
	CScrollView::OnLButtonDblClk(nFlags, point);
}


void CDibLookView::OnSize(UINT nType, int cx, int cy) 
{
	CScrollView::OnSize(nType, cx, cy);
	if(m_wndPalette.GetSafeHwnd())
	{
		CRect rc;
		GetClientRect(rc);
		m_wndPalette.MoveWindow(0, 0, cx, rc.Height()/3);
	}
	
}
