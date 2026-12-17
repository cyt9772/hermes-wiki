// GoStopServerView.cpp : implementation of the CGoStopServerView class
//

#include "stdafx.h"
#include "GoStopServer.h"

#include "GoStopServerDoc.h"
#include "GoStopServerView.h"
#include "InfoDlg.h"
#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGoStopServerView

IMPLEMENT_DYNCREATE(CGoStopServerView, CFormView)

BEGIN_MESSAGE_MAP(CGoStopServerView, CFormView)
	//{{AFX_MSG_MAP(CGoStopServerView)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGoStopServerView construction/destruction

CGoStopServerView::CGoStopServerView()
	: CFormView(CGoStopServerView::IDD)
{
	//{{AFX_DATA_INIT(CGoStopServerView)
	m_nActivateRoom = 0;
	m_nConnectCount = 0;
	m_nCurConnectCount = 0;
	m_nMaxRoom = 0;
	m_nMaxCount = 0;
	//}}AFX_DATA_INIT
	// TODO: add construction code here

}

CGoStopServerView::~CGoStopServerView()
{
}

void CGoStopServerView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CGoStopServerView)
	DDX_Text(pDX, IDC_ACTIVATE_ROOM, m_nActivateRoom);
	DDX_Text(pDX, IDC_CONNECT_COUNT, m_nConnectCount);
	DDX_Text(pDX, IDC_CUR_CONNECT_COUNT, m_nCurConnectCount);
	DDX_Text(pDX, IDC_MAX_ROOM, m_nMaxRoom);
	DDX_Text(pDX, IDC_MAX_COUNT, m_nMaxCount);
	//}}AFX_DATA_MAP
}

BOOL CGoStopServerView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CFormView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CGoStopServerView diagnostics

#ifdef _DEBUG
void CGoStopServerView::AssertValid() const
{
	CFormView::AssertValid();
}

void CGoStopServerView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}

CGoStopServerDoc* CGoStopServerView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CGoStopServerDoc)));
	return (CGoStopServerDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGoStopServerView message handlers





void CGoStopServerView::OnInitialUpdate() 
{
	CFormView::OnInitialUpdate();
	
	CInfoDlg dlg;
	if(dlg.DoModal() == IDOK)
	{
		m_nMaxRoom = dlg.m_nMaxRoom;
		m_nMaxCount = dlg.m_nMaxCount;
		UpdateData(FALSE);
	}
	SetDoc();
	GetDocument()->StartListen();
	CMainFrame* pMF = (CMainFrame*)AfxGetMainWnd();
	pMF->m_wndStatusBar.SetWindowText("리슨중입니다");
}

void CGoStopServerView::SetDoc()
{
	GetDocument()->m_nActivateRoom = m_nActivateRoom;
	GetDocument()->m_nConnectCount = m_nConnectCount;
	GetDocument()->m_nCurConnectCount = m_nCurConnectCount;
	GetDocument()->m_nMaxCount = m_nMaxCount;
	GetDocument()->m_nMaxRoom = m_nMaxRoom;
}


