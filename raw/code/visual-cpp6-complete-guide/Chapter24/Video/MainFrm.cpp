// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "Video.h"

#include "MainFrm.h"

#include "VideoDoc.h"
#include "VideoView.h"
#include "CustomerView.h"
#include "TapeView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMainFrame

IMPLEMENT_DYNCREATE(CMainFrame, CFrameWnd)

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
	//{{AFX_MSG_MAP(CMainFrame)
	ON_WM_CREATE()
	ON_COMMAND(ID_RENT, OnRent)
	ON_UPDATE_COMMAND_UI(ID_RENT, OnUpdateRent)
	ON_COMMAND(ID_CUSTOMER, OnCustomer)
	ON_UPDATE_COMMAND_UI(ID_CUSTOMER, OnUpdateCustomer)
	ON_COMMAND(ID_TAPE, OnTape)
	ON_UPDATE_COMMAND_UI(ID_TAPE, OnUpdateTape)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

static UINT indicators[] =
{
	ID_SEPARATOR,           // status line indicator
	ID_INDICATOR_CAPS,
	ID_INDICATOR_NUM,
	ID_INDICATOR_SCRL,
};

/////////////////////////////////////////////////////////////////////////////
// CMainFrame construction/destruction

CMainFrame::CMainFrame()
{
	// TODO: add member initialization code here
	
}

CMainFrame::~CMainFrame()
{
}

int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
	if (CFrameWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	if (!m_wndToolBar.CreateEx(this, TBSTYLE_FLAT, WS_CHILD | WS_VISIBLE | CBRS_TOP
		| CBRS_GRIPPER | CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC) ||
		!m_wndToolBar.LoadToolBar(IDR_MAINFRAME))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;      // fail to create
	}

	if (!m_wndStatusBar.Create(this) ||
		!m_wndStatusBar.SetIndicators(indicators,
		  sizeof(indicators)/sizeof(UINT)))
	{
		TRACE0("Failed to create status bar\n");
		return -1;      // fail to create
	}

	// TODO: Delete these three lines if you don't want the toolbar to
	//  be dockable
	m_wndToolBar.EnableDocking(CBRS_ALIGN_ANY);
	EnableDocking(CBRS_ALIGN_ANY);
	DockControlBar(&m_wndToolBar);

	return 0;
}

BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs)
{
	if( !CFrameWnd::PreCreateWindow(cs) )
		return FALSE;
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return TRUE;
}

/////////////////////////////////////////////////////////////////////////////
// CMainFrame diagnostics

#ifdef _DEBUG
void CMainFrame::AssertValid() const
{
	CFrameWnd::AssertValid();
}

void CMainFrame::Dump(CDumpContext& dc) const
{
	CFrameWnd::Dump(dc);
}

#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMainFrame message handlers


void CMainFrame::SwitchToForm(int nForm)
{
	// 현재 화면에 출력되어 있는 뷰의 포인터
	CView* pOldActiveView = GetActiveView();
	// 새로 출력하려는 뷰의 포인터
	CView* pNewActiveView = (CView*)GetDlgItem(nForm);

	// 새로 출력하는 뷰가 아직 만들어 지지 않은 상태이면
	if (pNewActiveView == NULL)
	{
		// 뷰를 새로 생성
		if (nForm == IDD_VIDEO_FORM)
			pNewActiveView = (CView*)new CVideoView;
		else if (nForm == IDD_CUSTOMERVIEW_FORM)
			pNewActiveView = (CView*)new CCustomerView;
		else
			pNewActiveView = (CView*)new CTapeView;

		// 도큐먼트와 뷰를 연결시켜 줌
		CCreateContext context;
		context.m_pCurrentDoc = pOldActiveView->GetDocument();
		pNewActiveView->Create(NULL, NULL, 0L, 
			CFrameWnd::rectDefault, this, nForm, &context);

		// 뷰 초기화를 위해 OnInitialUpdate 함수 호출
		pNewActiveView->OnInitialUpdate();
	}

	// 새로운 뷰를 활성화 시키고, 이전 뷰를 감춤
	SetActiveView(pNewActiveView);
	pNewActiveView->ShowWindow(SW_SHOW);
	pOldActiveView->ShowWindow(SW_HIDE);
	
	// 이전 뷰를 다음에 화면에 출력시키기 위하여 ID를 기억해 둠
	UINT nID;
	if(pOldActiveView->GetRuntimeClass() == RUNTIME_CLASS(CVideoView)) 	
		nID = IDD_VIDEO_FORM;
	else if(pOldActiveView->GetRuntimeClass() == RUNTIME_CLASS(CCustomerView)) 
		nID = IDD_CUSTOMERVIEW_FORM;
	else
		nID = IDD_TAPEVIEW_FORM;

	pOldActiveView->SetDlgCtrlID(nID);
	pNewActiveView->SetDlgCtrlID(AFX_IDW_PANE_FIRST);
	RecalcLayout();
}

void CMainFrame::OnRent() 
{
	if (GetActiveView()->IsKindOf(RUNTIME_CLASS(CVideoView)))
		return; // 이미 활성화 된 상태이면 그냥 반환
	SwitchToForm(IDD_VIDEO_FORM);
}

void CMainFrame::OnCustomer() 
{
	if (GetActiveView()->IsKindOf(RUNTIME_CLASS(CCustomerView)))
		return; // 이미 활성화 된 상태이면 그냥 반환
	SwitchToForm(IDD_CUSTOMERVIEW_FORM);
}

void CMainFrame::OnTape() 
{
	if (GetActiveView()->IsKindOf(RUNTIME_CLASS(CTapeView)))
		return; // 이미 활성화 된 상태이면 그냥 반환
	SwitchToForm(IDD_TAPEVIEW_FORM);
}

void CMainFrame::OnUpdateRent(CCmdUI* pCmdUI) 
{
pCmdUI->SetCheck(GetActiveView()->IsKindOf(RUNTIME_CLASS(CVideoView)));
}

void CMainFrame::OnUpdateCustomer(CCmdUI* pCmdUI) 
{
pCmdUI->SetCheck(GetActiveView()->IsKindOf(RUNTIME_CLASS(CCustomerView)));
}

void CMainFrame::OnUpdateTape(CCmdUI* pCmdUI) 
{
pCmdUI->SetCheck(GetActiveView()->IsKindOf(RUNTIME_CLASS(CTapeView)));
}
