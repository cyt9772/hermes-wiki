// CheckView.cpp : implementation of the CCheckView class
//

#include "stdafx.h"
#include "Check.h"

#include "CheckDoc.h"
#include "CheckView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCheckView

IMPLEMENT_DYNCREATE(CCheckView, CView)

BEGIN_MESSAGE_MAP(CCheckView, CView)
	//{{AFX_MSG_MAP(CCheckView)
	ON_WM_CREATE()
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCheckView construction/destruction

CCheckView::CCheckView()
{
	// TODO: add construction code here

}

CCheckView::~CCheckView()
{
}

BOOL CCheckView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CCheckView drawing

void CCheckView::OnDraw(CDC* pDC)
{
	CCheckDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CCheckView printing

BOOL CCheckView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CCheckView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CCheckView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CCheckView diagnostics

#ifdef _DEBUG
void CCheckView::AssertValid() const
{
	CView::AssertValid();
}

void CCheckView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CCheckDoc* CCheckView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CCheckDoc)));
	return (CCheckDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CCheckView message handlers

int CCheckView::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CView::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	for(int x=0 ; x<4 ; x++)
	for(int y=0 ; y<4 ; y++)
	{
		m_wndCell[x][y].Create(NULL, NULL, WS_VISIBLE|WS_CHILD|WS_BORDER, CRect(0,0,0,0), this, 1000+4*x+y);
	}
	
	return 0;
}

void CCheckView::OnSize(UINT nType, int cx, int cy) 
{
	CView::OnSize(nType, cx, cy);
	
	if(GetSafeHwnd())
	{
		CRect rect;
		GetClientRect(&rect);

		for(int x=0 ; x<4 ; x++)
		for(int y=0 ; y<4 ; y++)
		{
			m_wndCell[x][y].MoveWindow(CRect(x*rect.Width()/4, y*rect.Height()/4, (x+1)*rect.Width()/4, (y+1)*rect.Height()/4));
		}	
	}	
}
