// CmdUIView.cpp : implementation of the CCmdUIView class
//

#include "stdafx.h"
#include "CmdUI.h"

#include "CmdUIDoc.h"
#include "CmdUIView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCmdUIView

IMPLEMENT_DYNCREATE(CCmdUIView, CView)

BEGIN_MESSAGE_MAP(CCmdUIView, CView)
	//{{AFX_MSG_MAP(CCmdUIView)
	ON_COMMAND(ID_BEGIN, OnBegin)
	ON_COMMAND(ID_END, OnEnd)
	ON_UPDATE_COMMAND_UI(ID_BEGIN, OnUpdateBegin)
	ON_UPDATE_COMMAND_UI(ID_END, OnUpdateEnd)
	ON_COMMAND(ID_BEGINEND, OnBeginend)
	ON_UPDATE_COMMAND_UI(ID_BEGINEND, OnUpdateBeginend)
	ON_COMMAND_RANGE(ID_RED, ID_BLUE, OnColor)
	ON_UPDATE_COMMAND_UI_RANGE(ID_RED, ID_BLUE, OnUpdateColor)
	ON_COMMAND_RANGE(ID_RED2, ID_BLUE2, OnColorRadio)
	ON_UPDATE_COMMAND_UI_RANGE(ID_RED2, ID_BLUE2, OnUpdateColorRadio)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCmdUIView construction/destruction

CCmdUIView::CCmdUIView()
{
	m_bStart = FALSE;
	m_nSelectedColor = ID_RED;
}

CCmdUIView::~CCmdUIView()
{
}

BOOL CCmdUIView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CCmdUIView drawing

void CCmdUIView::OnDraw(CDC* pDC)
{
	CCmdUIDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CCmdUIView printing

BOOL CCmdUIView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CCmdUIView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CCmdUIView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CCmdUIView diagnostics

#ifdef _DEBUG
void CCmdUIView::AssertValid() const
{
	CView::AssertValid();
}

void CCmdUIView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CCmdUIDoc* CCmdUIView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CCmdUIDoc)));
	return (CCmdUIDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CCmdUIView message handlers

void CCmdUIView::OnBegin() 
{
	m_bStart = TRUE;
	// 실제 작업을 수행하는 코드를 넣음
}

void CCmdUIView::OnEnd() 
{
	m_bStart = FALSE;
	// 실제 작업을 중단하도록 하는 코드를 넣음
}

void CCmdUIView::OnUpdateBegin(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(!m_bStart);
}

void CCmdUIView::OnUpdateEnd(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_bStart);
}

void CCmdUIView::OnBeginend() 
{
	m_bStart = !m_bStart;	
}

void CCmdUIView::OnUpdateBeginend(CCmdUI* pCmdUI) 
{
	if(m_bStart) pCmdUI->SetText("작업 중단(&E)");
	else pCmdUI->SetText("작업 시작(&S)");
}

void CCmdUIView::OnColor(UINT nID) 
{
	m_nSelectedColor = nID;
}

void CCmdUIView::OnUpdateColor(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_nSelectedColor == pCmdUI->m_nID);
}

void CCmdUIView::OnColorRadio(UINT nID) 
{
	m_nSelectedColor = nID - (ID_RED2 - ID_RED);
}

void CCmdUIView::OnUpdateColorRadio(CCmdUI* pCmdUI) 
{
	pCmdUI->SetRadio(m_nSelectedColor == pCmdUI->m_nID - (ID_RED2 - ID_RED));
}

