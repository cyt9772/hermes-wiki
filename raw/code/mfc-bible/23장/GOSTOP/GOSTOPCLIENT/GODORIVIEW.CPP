// GodoriView.cpp : implementation of the CGodoriView class
//

#include "stdafx.h"
#include "Godori.h"

#include "MainFrm.h"
#include "GodoriDoc.h"
#include "GodoriView.h"
#include "ChildFrm.h"
#include "ConectDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGodoriView

IMPLEMENT_DYNCREATE(CGodoriView, CFormView)

BEGIN_MESSAGE_MAP(CGodoriView, CFormView)
	//{{AFX_MSG_MAP(CGodoriView)
	ON_NOTIFY(NM_DBLCLK, IDC_ROOMLIST, OnDblclkRoomlist)
	ON_NOTIFY(NM_CLICK, IDC_ROOMLIST, OnClickRoomlist)
	ON_WM_DESTROY()
	ON_BN_CLICKED(IDC_CONNECT, OnConnect)
	ON_BN_CLICKED(IDC_STARTGAME, OnStartgame)
	ON_BN_CLICKED(IDC_DISCONNECT, OnDisconnect)
	ON_BN_CLICKED(IDC_REFRESH, OnRefresh)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGodoriView construction/destruction

CGodoriView::CGodoriView()
	: CFormView(CGodoriView::IDD)
{
	//{{AFX_DATA_INIT(CGodoriView)
	m_UserName = _T("");
	//}}AFX_DATA_INIT
	// TODO: add construction code here

}

CGodoriView::~CGodoriView()
{
}

void CGodoriView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CGodoriView)
	DDX_Control(pDX, IDC_STARTGAME, m_StartBtn);
	DDX_Control(pDX, IDC_REFRESH, m_RefreshBtn);
	DDX_Control(pDX, IDC_DISCONNECT, m_DisconnectBtn);
	DDX_Control(pDX, IDC_HOMEPAGE, m_HomePage);
	DDX_Control(pDX, IDC_CONNECT, m_ConnectButton);
	DDX_Control(pDX, IDC_ROOMLIST, m_RoomList);
	DDX_Text(pDX, IDC_EDIT1, m_UserName);
	//}}AFX_DATA_MAP
}

BOOL CGodoriView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CFormView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CGodoriView diagnostics

#ifdef _DEBUG
void CGodoriView::AssertValid() const
{
	CFormView::AssertValid();
}

void CGodoriView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}

CGodoriDoc* CGodoriView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CGodoriDoc)));
	return (CGodoriDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGodoriView message handlers

void CGodoriView::OnInitialUpdate() 
{
	CFormView::OnInitialUpdate();

	m_HomePage.SetURL("http://210.127.234.130");
	
	LV_COLUMN column;
	column.mask = LVCF_FMT|LVCF_SUBITEM|LVCF_TEXT|LVCF_WIDTH;
	column.fmt=LVCFMT_LEFT;
	column.iSubItem=0;
	column.cx=80;
	column.pszText=_T("¹æ¹øÈ£");
	m_RoomList.InsertColumn(0,&column);

	column.mask = LVCF_FMT|LVCF_SUBITEM|LVCF_TEXT|LVCF_WIDTH;
	column.fmt=LVCFMT_LEFT;
	column.iSubItem=1;
	column.cx=100;
	column.pszText=_T("Player1");
	m_RoomList.InsertColumn(1,&column);	
	
	column.mask = LVCF_FMT|LVCF_SUBITEM|LVCF_TEXT|LVCF_WIDTH;
	column.fmt=LVCFMT_LEFT;
	column.iSubItem=2;
	column.cx=100;
	column.pszText=_T("Player2");
	m_RoomList.InsertColumn(2,&column);	

	column.mask = LVCF_FMT|LVCF_SUBITEM|LVCF_TEXT|LVCF_WIDTH;
	column.fmt=LVCFMT_LEFT;
	column.iSubItem=3;
	column.cx=100;
	column.pszText=_T("Player3");
	m_RoomList.InsertColumn(3,&column);	
/*
	m_ConnectButton.LoadBitmaps(IDB_BITMAP1);
	m_ConnectButton.SizeToContent;
		
	m_DisconnectBtn.LoadBitmaps(IDB_BITMAP4);
	m_DisconnectBtn.SizeToContent;

	m_RefreshBtn.LoadBitmaps(IDB_BITMAP3);
	m_RefreshBtn.SizeToContent;

	m_StartBtn.LoadBitmaps(IDB_BITMAP2);
	m_StartBtn.SizeToContent;
*/
}




void CGodoriView::OnClickRoomlist(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_LISTVIEW* pNMListView = (NM_LISTVIEW*)pNMHDR;

	CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();
	int num = pNMListView->iItem;

	if(num != -1)
	{			
	CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();

	pFrame->pdata->m_RoomNo = atoi((LPCSTR)m_RoomList.GetItemText(num,0));

	}	
	
	*pResult = 0;
}


void CGodoriView::OnDblclkRoomlist(NMHDR* pNMHDR, LRESULT* pResult) 
{

	NM_LISTVIEW* pNMListView = (NM_LISTVIEW*)pNMHDR;

	CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();
	int num = pNMListView->iItem;

	if(num != -1)
	{			
	CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();


	pFrame->pdata->m_RoomNo = atoi((LPCSTR)m_RoomList.GetItemText(num,0));
	GetDocument()->OnJoinroom();
	}		
	*pResult = 0;
}

void CGodoriView::OnDestroy() 
{
	CFormView::OnDestroy();
	
	// TODO: Add your message handler code here

	if(GetDocument()->m_Destruct == TRUE)
	{
		GetDocument()->OnDisconnect();	

	}
}

void CGodoriView::OnConnect() 
{
	// TODO: Add your control notification handler code here
	CMainFrame* pMain=(CMainFrame*)AfxGetMainWnd();
	CChildFrame* pChild=(CChildFrame*)pMain->GetActiveFrame();
	CGodoriDoc* pDoc=(CGodoriDoc*)pChild->GetActiveDocument();
	pDoc->OnConnect();

}

void CGodoriView::OnStartgame() 
{
	// TODO: Add your control notification handler code here
	CMainFrame* pMain=(CMainFrame*)AfxGetMainWnd();
	CChildFrame* pChild=(CChildFrame*)pMain->GetActiveFrame();
	CGodoriDoc* pDoc=(CGodoriDoc*)pChild->GetActiveDocument();
	pDoc->OnMakeroom();	
}

void CGodoriView::OnDisconnect() 
{
	// TODO: Add your control notification handler code here
	CMainFrame* pMain=(CMainFrame*)AfxGetMainWnd();
	CChildFrame* pChild=(CChildFrame*)pMain->GetActiveFrame();
	CGodoriDoc* pDoc=(CGodoriDoc*)pChild->GetActiveDocument();
	pDoc->OnDisconnect();		
}

void CGodoriView::OnRefresh() 
{
	// TODO: Add your control notification handler code here
	
}
