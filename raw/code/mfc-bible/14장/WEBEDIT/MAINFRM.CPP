// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "WebEditor.h"

#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

#include "WebEditorDoc.h"
#include "WebView.h"
#include "WebEditorView.h"
#include "Splash.h"

/////////////////////////////////////////////////////////////////////////////
// CMainFrame

IMPLEMENT_DYNCREATE(CMainFrame, CFrameWnd)

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
	ON_COMMAND_EX(CG_ID_VIEW_URLBAR, OnBarCheck)
	ON_UPDATE_COMMAND_UI(CG_ID_VIEW_URLBAR, OnUpdateControlBarMenu)
	ON_COMMAND_EX(CG_ID_VIEW_EXPLORERDLG, OnBarCheck)
	ON_UPDATE_COMMAND_UI(CG_ID_VIEW_EXPLORERDLG, OnUpdateControlBarMenu)
	ON_COMMAND_EX(CG_ID_VIEW_FILEDLG, OnBarCheck)
	ON_UPDATE_COMMAND_UI(CG_ID_VIEW_FILEDLG, OnUpdateControlBarMenu)
	
	ON_COMMAND_RANGE(ID_EDITOR, ID_BROWSER, OnExample)
	ON_UPDATE_COMMAND_UI_RANGE(ID_EDITOR, ID_BROWSER, OnUpdateExampleUI)
	//{{AFX_MSG_MAP(CMainFrame)
	ON_WM_CREATE()
	ON_COMMAND(ID_SHOWFILE, OnShowfile)
	ON_UPDATE_COMMAND_UI(ID_SHOWFILE, OnUpdateShowfile)
	ON_WM_SIZE()
	ON_COMMAND(ID_LOADFTP, OnLoadftp)
	ON_COMMAND(ID_MAKEFORM, OnMakeform)
	ON_UPDATE_COMMAND_UI(ID_MAKEFORM, OnUpdateMakeform)
	ON_UPDATE_COMMAND_UI(ID_MAKEBUTTON, OnUpdateMakebutton)
	ON_UPDATE_COMMAND_UI(ID_MAKECHECK, OnUpdateMakecheck)
	ON_UPDATE_COMMAND_UI(ID_MAKECOMBO, OnUpdateMakecombo)
	ON_UPDATE_COMMAND_UI(ID_MAKEOPTION, OnUpdateMakeoption)
	ON_UPDATE_COMMAND_UI(ID_MAKETEXT, OnUpdateMaketext)
	ON_UPDATE_COMMAND_UI(ID_MAKETEXTAREA, OnUpdateMaketextarea)
	ON_WM_DESTROY()
	//}}AFX_MSG_MAP
    ON_MESSAGE(WM_PAINTMYCAPTION,OnPaintMyCaption)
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
	m_nCurrentExample=ID_EDITOR;
	m_hIcon= AfxGetApp()->LoadIcon(IDI_FRAMEICON);
}

CMainFrame::~CMainFrame()
{
}

int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
	// 메인 윈도우의 생성
	if (CFrameWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
// 주 메뉴 툴바
	if (!m_wndToolBar.Create(this) ||
		!m_wndToolBar.LoadToolBar(IDR_MAINFRAME))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;      // fail to create
	}
// 에디트 툴바
	if(!m_wndEditTool.Create(this)||
		!m_wndEditTool.LoadToolBar(IDR_EDITTOOL))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;
	}
// 폼 코드 생성 툴바
	if(!m_wndFormBar.Create(this)||
		!m_wndFormBar.LoadToolBar(IDR_MAKEFORM))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;
	}

// 브로우저 바
	if (!m_wndBrowserBar.Create(this) ||
		!m_wndBrowserBar.LoadToolBar(IDR_BROWSERBAR))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;      // fail to create
	}

// 상태바 생성
	if (!m_wndStatusBar.Create(this) ||
		!m_wndStatusBar.SetIndicators(indicators,
		  sizeof(indicators)/sizeof(UINT)))
	{
		TRACE0("Failed to create status bar\n");
		return -1;      // fail to create
	}

	// TODO: Remove this if you don't want tool tips or a resizeable toolbar
	m_wndToolBar.SetBarStyle(m_wndToolBar.GetBarStyle() |
		CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC);

	// TODO: Delete these three lines if you don't want the toolbar to
	//  be dockable
	m_wndToolBar.EnableDocking(CBRS_ALIGN_ANY);
	EnableDocking(CBRS_ALIGN_ANY);

	m_wndBrowserBar.SetBarStyle(m_wndBrowserBar.GetBarStyle() |
		CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC);
	m_wndBrowserBar.EnableDocking(CBRS_ALIGN_ANY);
	EnableDocking(CBRS_ALIGN_ANY);

	m_wndEditTool.SetBarStyle(m_wndEditTool.GetBarStyle() |
		CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC);
	m_wndEditTool.EnableDocking(CBRS_ALIGN_ANY);

	m_wndFormBar.SetBarStyle(m_wndFormBar.GetBarStyle() |
		CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC);
	m_wndFormBar.EnableDocking(CBRS_ALIGN_ANY);


	{   // 이 부분은 나중에 확장하여 사용하십시요.
		// 탐색기 다이얼로그바
		/*
		if (!m_wndExplorerDlg.Create(this, CG_IDD_EXPLORERDLG,
			CBRS_LEFT | CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_HIDE_INPLACE,
			CG_ID_VIEW_EXPLORERDLG))
		{
			TRACE0("Failed to create dialog bar m_wndExplorerDlg\n");
			return -1;		// fail to create
		}

		m_wndExplorerDlg.m_imglDrives.Create(IDR_DRIVEIMAGES, 16, 1, RGB (255, 0, 255));
	   	m_wndExplorerDlg.GetTree()->SetImageList(&m_wndExplorerDlg.m_imglDrives, TVSIL_NORMAL);
		m_wndExplorerDlg.InitTree ();
		m_wndExplorerDlg.InitList();

		m_wndExplorerDlg.EnableDocking(CBRS_ALIGN_LEFT | CBRS_ALIGN_RIGHT);
		EnableDocking(CBRS_ALIGN_ANY);
		DockControlBar(&m_wndExplorerDlg);
		*/
	}

	{
		// 브로우저 URL 다이얼로그 바
		if (!m_wndUrlBar.Create(this, CG_IDD_URLBAR,
			CBRS_TOP | CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_HIDE_INPLACE,
			CG_ID_VIEW_URLBAR))
		{
			TRACE0("Failed to create dialog bar m_wndUrlBar\n");
			return -1;		// fail to create
		}

		m_wndUrlBar.EnableDocking(CBRS_ALIGN_TOP | CBRS_ALIGN_BOTTOM);
		EnableDocking(CBRS_ALIGN_ANY);

	}
// 각각의 툴바의 위치를 지정한다.
	CRect rc;
	GetWindowRect(rc);

	DockControlBar(&m_wndToolBar,AFX_IDW_DOCKBAR_TOP,CRect(
		rc.left,rc.top+42,rc.left+200,rc.top+42+32));
	DockControlBar(&m_wndEditTool,AFX_IDW_DOCKBAR_TOP,CRect(
		rc.left+220,rc.top+42,rc.left+420,rc.top+42+32));
	DockControlBar(&m_wndFormBar,AFX_IDW_DOCKBAR_TOP,CRect(
		rc.left+440,rc.top+42,rc.left+700,rc.top+42+32));
	DockControlBar(&m_wndBrowserBar,AFX_IDW_DOCKBAR_TOP,CRect(
		rc.left+220,rc.top+42,rc.left+420,rc.top+42+32));
	DockControlBar(&m_wndUrlBar,AFX_IDW_DOCKBAR_TOP,CRect(
		rc.left,rc.top+42+32,rc.left+300,rc.top+74+32));
// 폼 태그 생성바, URL 바, 브로우저바를 숨긴다.
	m_wndFormBar.ShowWindow(SW_HIDE);
	m_wndUrlBar.ShowWindow(SW_HIDE);
	m_wndBrowserBar.ShowWindow(SW_HIDE);

	// CG: The following line was added by the Splash Screen component.
//스플래쉬 윈도우
	CSplashWnd::ShowSplashScreen(this);
//프레임 아이콘 넣기
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small 
//메뉴에 아이콘 넣기
	m_menuManager.Install(this);
    m_menuManager.LoadToolbar(IDR_DUMMY);
    m_menuManager.m_bAutoAccel = FALSE;
//캡션바 색칠하기
	m_capp.Install(this,WM_PAINTMYCAPTION,TRUE);
	return 0;
}

BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CFrameWnd::PreCreateWindow(cs);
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
void CMainFrame::OnExample(UINT nCmdID)
{
// 메뉴의 선택에 따라 뷰의 속성을 바꾸어 준다.
// 뷰에는 에디터 뷰와 브로우저 뷰가 있다.
	if (nCmdID == m_nCurrentExample)
		return;  // already selected

	// Set the child window ID of the active view to AFX_IDW_PANE_FIRST.
	// This is necessary so that CFrameWnd::RecalcLayout will allocate
	// this "first pane" to that portion of the frame window's client
	// area not allocated to control bars.  Set the child ID of
	// the previously active view to some other ID; we will use the
	// command ID as the child ID.
//	CSplitterWnd* pSplit=(CSplitterWnd*)GetParent();
//	CView* pOldActiveView = (CView*)(pSplit->GetPane(1,0));

	CView* pOldActiveView = GetActiveView();
		::SetWindowLong(pOldActiveView->m_hWnd, GWL_ID, m_nCurrentExample);

	CRuntimeClass* pNewViewClass;

	CWebEditorApp* pApp=(CWebEditorApp*)AfxGetApp();
	CWebEditorView* pView=(CWebEditorView*)GetActiveView();

	CFile file; //임시 저장 파일 객체
	switch (nCmdID)
	{
		case ID_EDITOR: //에디터 뷰로 변환
			m_wndBrowserBar.ShowWindow(SW_HIDE);
			m_wndEditTool.ShowWindow(SW_SHOW);
			m_wndUrlBar.ShowWindow(SW_HIDE);

			pNewViewClass = RUNTIME_CLASS(CWebEditorView);
			break;
		case ID_BROWSER: // 브로우저 뷰로 변환
			file.Open(pApp->m_strPath, CFile::modeCreate | CFile::modeWrite);
			CString buffer;
			pView->m_ctlRich.SetSel(0,-1);
			buffer=pView->m_ctlRich.GetSelText();
			pView->m_ctlRich.SetSel(0,0); //멤버 스트링 변수
			file.Write((LPCSTR)buffer, buffer.GetLength());
			file.Close();

			m_wndBrowserBar.ShowWindow(SW_SHOW);
			m_wndEditTool.ShowWindow(SW_HIDE);
			m_wndUrlBar.ShowWindow(SW_SHOW);
			
			pNewViewClass = RUNTIME_CLASS(CWebView);
			break;
	}

	// 변환된 새로운 뷰를 생성한다.
	CCreateContext context;
	context.m_pNewViewClass = pNewViewClass;
	context.m_pCurrentDoc = GetActiveDocument();
	CView* pNewView = STATIC_DOWNCAST(CView, CreateView(&context));
	if (pNewView != NULL)
	{
		// the new view is there, but invisible and not active...
		pOldActiveView->ShowWindow(SW_HIDE);
		pNewView->ShowWindow(SW_SHOW);
		pNewView->OnInitialUpdate();
		SetActiveView(pNewView);
		RecalcLayout();
		m_nCurrentExample = nCmdID;

		// finally destroy the old view...
		//pOldActiveView->DestroyWindow();
	}
}

void CMainFrame::OnUpdateExampleUI(CCmdUI* pCmdUI)
{
	pCmdUI->Enable(!(pCmdUI->m_nID == m_nCurrentExample));
}


void CMainFrame::OnShowfile() 
{
	AfxMessageBox("소스를 분석한 후 구현해 보세요");
	/*
	BOOL bShow=m_wndExplorerDlg.IsWindowVisible();
	ShowControlBar(&m_wndExplorerDlg,!bShow,FALSE);
	RecalcLayout();
	*/
}

void CMainFrame::OnUpdateShowfile(CCmdUI* pCmdUI) 
{
	//pCmdUI->SetCheck(m_wndExplorerDlg.IsWindowVisible());	
}

void CMainFrame::OnSize(UINT nType, int cx, int cy) 
{ //파일 탐색기 다이얼로그바의 위치를 맞춘다.
	CFrameWnd::OnSize(nType, cx, cy);
	
	//if(m_wndExplorerDlg.GetSafeHwnd())
		//m_wndExplorerDlg.MoveWindow(0,0,220,cy);	
}


//extern "C" __declspec(dllimport) BOOL CreateFTPDlg();

void CMainFrame::OnLoadftp() 
{    //FTP를 로드한다.
	//BOOL nRes = CreateFTPDlg();
	AfxMessageBox("FTP 프로그램은 Part8에서 구현합니다.");
}

BOOL CMainFrame::PreTranslateMessage(MSG* pMsg) 
{
	return CFrameWnd::PreTranslateMessage(pMsg);
}

void CMainFrame::OnMakeform() 
{ // 폼 태그에 대한 초기화 코드 생성
	BOOL bShow=m_wndFormBar.IsWindowVisible();
	ShowControlBar(&m_wndFormBar,!bShow,FALSE);
	RecalcLayout();

	CWebEditorView* pView=(CWebEditorView*)GetActiveView();

	CString strText;
	if(!bShow)
	{
		strText="<form method=\"POST\">\n";
		pView->m_ctlRich.ReplaceSel(strText);
	}
	else
	{
		strText="\n</form>\n";
		pView->m_ctlRich.ReplaceSel(strText);
	}
}
//폼 컨트롤 바가 보일 때만 사용가능하게 만든다.
void CMainFrame::OnUpdateMakeform(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_wndFormBar.IsWindowVisible());	
}

void CMainFrame::OnUpdateMakebutton(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_wndFormBar.IsWindowVisible());	
}

void CMainFrame::OnUpdateMakecheck(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_wndFormBar.IsWindowVisible());	
}

void CMainFrame::OnUpdateMakecombo(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_wndFormBar.IsWindowVisible());	
}

void CMainFrame::OnUpdateMakeoption(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_wndFormBar.IsWindowVisible());	
}

void CMainFrame::OnUpdateMaketext(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_wndFormBar.IsWindowVisible());	
}

void CMainFrame::OnUpdateMaketextarea(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_wndFormBar.IsWindowVisible());	
}

void CMainFrame::OnDestroy() 
{
	CFrameWnd::OnDestroy();
}

LRESULT CMainFrame::OnPaintMyCaption (WPARAM wp,LPARAM lp)
{
   m_capp.PaintMyCaption(wp, lp, m_strTitle); // 제목
   return(0);
 }
