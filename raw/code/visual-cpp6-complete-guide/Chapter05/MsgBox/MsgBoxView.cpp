// MsgBoxView.cpp : implementation of the CMsgBoxView class
//

#include "stdafx.h"
#include "MsgBox.h"

#include "MsgBoxDoc.h"
#include "MsgBoxView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMsgBoxView

IMPLEMENT_DYNCREATE(CMsgBoxView, CView)

BEGIN_MESSAGE_MAP(CMsgBoxView, CView)
	//{{AFX_MSG_MAP(CMsgBoxView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_MB_ABORTRETRYIGNORE, OnMbAbortretryignore)
	ON_COMMAND(ID_MB_OK, OnMbOk)
	ON_COMMAND(ID_MB_OKCANCEL, OnMbOkcancel)
	ON_COMMAND(ID_MB_RETRYCANCEL, OnMbRetrycancel)
	ON_COMMAND(ID_MB_YESNO, OnMbYesno)
	ON_COMMAND(ID_MB_YESNOCANCEL, OnMbYesnocancel)
	ON_COMMAND(ID_MB_ICONEXCLAMATION, OnMbIconexclamation)
	ON_COMMAND(ID_MB_ICONINFORMATION, OnMbIconinformation)
	ON_COMMAND(ID_MB_ICONQUESTION, OnMbIconquestion)
	ON_COMMAND(ID_MB_ICONSTOP, OnMbIconstop)
	ON_UPDATE_COMMAND_UI(ID_MB_ABORTRETRYIGNORE, OnUpdateMbAbortretryignore)
	ON_UPDATE_COMMAND_UI(ID_MB_OK, OnUpdateMbOk)
	ON_UPDATE_COMMAND_UI(ID_MB_OKCANCEL, OnUpdateMbOkcancel)
	ON_UPDATE_COMMAND_UI(ID_MB_RETRYCANCEL, OnUpdateMbRetrycancel)
	ON_UPDATE_COMMAND_UI(ID_MB_YESNO, OnUpdateMbYesno)
	ON_UPDATE_COMMAND_UI(ID_MB_YESNOCANCEL, OnUpdateMbYesnocancel)
	ON_UPDATE_COMMAND_UI(ID_MB_ICONEXCLAMATION, OnUpdateMbIconexclamation)
	ON_UPDATE_COMMAND_UI(ID_MB_ICONINFORMATION, OnUpdateMbIconinformation)
	ON_UPDATE_COMMAND_UI(ID_MB_ICONQUESTION, OnUpdateMbIconquestion)
	ON_UPDATE_COMMAND_UI(ID_MB_ICONSTOP, OnUpdateMbIconstop)
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMsgBoxView construction/destruction

CMsgBoxView::CMsgBoxView()
{
	m_nIconStyle = MB_ICONEXCLAMATION; 
	m_nBoxStyle = MB_OK;
}

CMsgBoxView::~CMsgBoxView()
{
}

BOOL CMsgBoxView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CMsgBoxView drawing

void CMsgBoxView::OnDraw(CDC* pDC)
{
	CMsgBoxDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CMsgBoxView printing

BOOL CMsgBoxView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CMsgBoxView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CMsgBoxView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CMsgBoxView diagnostics

#ifdef _DEBUG
void CMsgBoxView::AssertValid() const
{
	CView::AssertValid();
}

void CMsgBoxView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CMsgBoxDoc* CMsgBoxView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CMsgBoxDoc)));
	return (CMsgBoxDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMsgBoxView message handlers


void CMsgBoxView::Messagebox() 
{
	AfxMessageBox("메시지 박스 테스트", m_nBoxStyle|m_nIconStyle);
	
}

void CMsgBoxView::OnMbAbortretryignore() 
{
	m_nBoxStyle = MB_ABORTRETRYIGNORE;
	Messagebox();
}

void CMsgBoxView::OnMbOk() 
{
	m_nBoxStyle = MB_OK;
	Messagebox();
}

void CMsgBoxView::OnMbOkcancel() 
{
	m_nBoxStyle = MB_OKCANCEL;
	Messagebox();
}

void CMsgBoxView::OnMbRetrycancel() 
{
	m_nBoxStyle = MB_RETRYCANCEL;
	Messagebox();
}

void CMsgBoxView::OnMbYesno() 
{
	m_nBoxStyle = MB_YESNO;
	Messagebox();
}

void CMsgBoxView::OnMbYesnocancel() 
{
	m_nBoxStyle = MB_YESNOCANCEL;
	Messagebox();
}

void CMsgBoxView::OnMbIconexclamation() 
{
	m_nIconStyle = MB_ICONEXCLAMATION;
	Messagebox();
}

void CMsgBoxView::OnMbIconinformation() 
{
	m_nIconStyle = MB_ICONINFORMATION;
	Messagebox();
}

void CMsgBoxView::OnMbIconquestion() 
{
	m_nIconStyle = MB_ICONQUESTION;
	Messagebox();
}

void CMsgBoxView::OnMbIconstop() 
{
	m_nIconStyle = MB_ICONSTOP;
	Messagebox();
}

void CMsgBoxView::OnUpdateMbAbortretryignore(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_nBoxStyle == MB_ABORTRETRYIGNORE);
}

void CMsgBoxView::OnUpdateMbOk(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_nBoxStyle == MB_OK); 
}

void CMsgBoxView::OnUpdateMbOkcancel(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_nBoxStyle == MB_OKCANCEL); 
}

void CMsgBoxView::OnUpdateMbRetrycancel(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_nBoxStyle == MB_RETRYCANCEL); 
}

void CMsgBoxView::OnUpdateMbYesno(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_nBoxStyle == MB_YESNO); 
}

void CMsgBoxView::OnUpdateMbYesnocancel(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_nBoxStyle == MB_YESNOCANCEL); 
}

void CMsgBoxView::OnUpdateMbIconexclamation(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_nIconStyle == MB_ICONEXCLAMATION);
}

void CMsgBoxView::OnUpdateMbIconinformation(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_nIconStyle == MB_ICONINFORMATION);
}

void CMsgBoxView::OnUpdateMbIconquestion(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_nIconStyle == MB_ICONQUESTION);
}

void CMsgBoxView::OnUpdateMbIconstop(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_nIconStyle == MB_ICONSTOP);
	
}