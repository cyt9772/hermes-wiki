// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "MyWeb.h"

#include "MainFrm.h"
#include "MyWebDoc.h"
#include "MyWebView.h"
#include "Splash.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMainFrame

IMPLEMENT_DYNCREATE(CMainFrame, CFrameWnd)

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
	ON_COMMAND_EX(CG_ID_VIEW_LINKBAR, OnBarCheck)
	ON_UPDATE_COMMAND_UI(CG_ID_VIEW_LINKBAR, OnUpdateControlBarMenu)
	//{{AFX_MSG_MAP(CMainFrame)
	ON_WM_CREATE()
	ON_WM_SIZE()
	ON_COMMAND(ID_VIEW_URLBAR, OnViewUrlbar)
	ON_UPDATE_COMMAND_UI(ID_VIEW_URLBAR, OnUpdateViewUrlbar)
	ON_CBN_SELCHANGE(IDC_URL_COMBO, OnSelchangeUrlCombo)
	ON_COMMAND(ID_VIEW_LINKBAR, OnViewLinkbar)
	ON_UPDATE_COMMAND_UI(ID_VIEW_LINKBAR, OnUpdateViewLinkbar)
	ON_COMMAND(ID_TRAY_ICON, OnTrayIcon)
	ON_WM_DESTROY()
	//}}AFX_MSG_MAP
	ON_MESSAGE(WM_MY_TASKBAR, TrayIconSetting) // 수작업으로 추가
END_MESSAGE_MAP()

static UINT indicators[] =
{
	ID_SEPARATOR,   // status line indicator
	ID_SEPARATOR,	// 프로그레스 컨트롤이 위치할 페인
};

/////////////////////////////////////////////////////////////////////////////
// CMainFrame construction/destruction

CMainFrame::CMainFrame()
{
	m_bTray = FALSE;  // 트레이 아이콘 사용여부
}

CMainFrame::~CMainFrame()
{
}

int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
	if (CFrameWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	if (!m_wndToolBar.CreateEx(this) ||
		!m_wndToolBar.LoadToolBar(IDR_MAINFRAME))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;      // fail to create
	}
	// URL bar 생성
	if (!m_wndDlgBar.Create(this, IDR_MAINFRAME, 
		CBRS_ALIGN_TOP, AFX_IDW_DIALOGBAR))
	{
		TRACE0("Failed to create dialogbar\n");
		return -1;		// fail to create
	}
	// Link bar 생성
	if (!m_wndLinkBar.Create(this, IDD_LINKBAR,
			CBRS_TOP, CG_ID_VIEW_LINKBAR))
	{
		AfxMessageBox("Link bar 생성 실패");
		return -1;		
	}

	if (!m_wndReBar.Create(this) ||
		!m_wndReBar.AddBar(&m_wndToolBar) ||
		!m_wndReBar.AddBar(&m_wndDlgBar) ||
		!m_wndReBar.AddBar(&m_wndLinkBar))
	{
		TRACE0("Failed to create rebar\n");
		return -1;      // fail to create
	}

	if (!m_wndStatusBar.Create(this) ||
		!m_wndStatusBar.SetIndicators(indicators,
		  sizeof(indicators)/sizeof(UINT)))
	{
		TRACE0("Failed to create status bar\n");
		return -1;      // fail to create
	}

	// TODO: Remove this if you don't want tool tips
	m_wndToolBar.SetBarStyle(m_wndToolBar.GetBarStyle() |
		CBRS_TOOLTIPS | CBRS_FLYBY);

	InitAnimation(); // 툴바에 애니메이션 컨트롤 생성
	InitProgress();  // 상태바에 프로그레스 컨트롤 생성

	// 콤보 박스에 이미지 리스트 추가
	CComboBoxEx* pCombo =
		(CComboBoxEx*)(m_wndDlgBar.GetDlgItem(IDC_URL_COMBO));

	m_imgCombo.Create(IDB_BOOKMARK, 17, 0, (COLORREF)-1);
	pCombo->SetImageList(&m_imgCombo);

	// CG: The following line was added by the Splash Screen component.
	CSplashWnd::ShowSplashScreen(this); // 스플래쉬 화면 출력

	return 0;
}

BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs)
{
	if( !CFrameWnd::PreCreateWindow(cs) )
		return FALSE;
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs
	cs.style &= ~FWS_ADDTOTITLE;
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


void CMainFrame::InitAnimation()
{
	// 애니메이션 콘트롤 생성 
	m_wndToolBar.SetButtonInfo(10, ID_SEPARATOR, TBBS_SEPARATOR, 70);
	DWORD dwStyle = WS_CHILD |WS_VISIBLE | ACS_CENTER;// | ACS_AUTOPLAY;
	m_Animate.Create(dwStyle, CRect(0,0,0,0), &m_wndToolBar, IDW_ANIMATE);
	m_Animate.Open(IDR_AVI1);
}

void CMainFrame::InitProgress()
{
	// 프로그레스 컨트롤 생성 
	m_wndStatusBar.SetPaneInfo(1, ID_SEPARATOR, ID_SEPARATOR, 100);
	DWORD dwStyle = WS_CHILD |WS_VISIBLE | PBS_SMOOTH;
	m_Progress.Create(dwStyle, CRect(0,0,0,0), &m_wndStatusBar, IDW_PROGRESS);
}

void CMainFrame::OnSize(UINT nType, int cx, int cy) 
{
	CFrameWnd::OnSize(nType, cx, cy);
	if(m_wndToolBar.GetSafeHwnd())
	{	// 애니메이션 콘트롤의 위치를 툴바의 오른쪽 끝에
		// 위치하도록 적절히 조정한다 
		CRect rect;
		m_wndToolBar.GetClientRect(rect);
		rect.left = cx - 70;
		rect.right = cx;
		m_Animate.MoveWindow(rect);
	}
	if(m_wndDlgBar.GetSafeHwnd())
	{	// 메인 윈도우 크기 변경시 콤보 박스의 위치도 변경한다.
		CRect rect;
		m_wndDlgBar.GetClientRect(rect);
		rect.left += 100;
		rect.right = cx - 10;
		m_wndDlgBar.GetDlgItem(IDC_URL_COMBO)->MoveWindow(rect);
	}
	if(m_wndStatusBar.GetSafeHwnd())
	{   // 상태바의 두 번째 페인 크기에 맞게
		// 프로그레스 컨트롤의 위치를 조정한다.
		CRect rect;
		m_wndStatusBar.GetItemRect(1, &rect);
		m_Progress.MoveWindow(rect);
	}
}

//===========================================================
// URL바의 콤보 박스에서 Enter 키를 눌렀을 때 처리
BOOL CMainFrame::PreTranslateMessage(MSG* pMsg) 
{
	CComboBoxEx* pCombo =
		(CComboBoxEx*)(m_wndDlgBar.GetDlgItem(IDC_URL_COMBO));
	//CEdit* pE = pCombo->GetEditCtrl(); 콤보 박스의 에디트 컨트롤
	if(pMsg->message==WM_KEYDOWN &&	pMsg->wParam==VK_RETURN)
	{
		CString strUrl;
		// 콤보 박스의 에디트 컨트롤 설정된 문자열 얻음
		pCombo->GetEditCtrl()->GetWindowText(strUrl);  
		
		CMyWebView* pView = (CMyWebView*)GetActiveView();
		pView->m_Web.Navigate(strUrl,NULL,NULL,NULL,NULL);
		AddUrl(strUrl); // 콤보 박스에 인터넷 주소 추가
	}
	return CFrameWnd::PreTranslateMessage(pMsg);
}

//===========================================================
// 콤보 박스에 URL 추가하기
void CMainFrame::AddUrl(LPCSTR strUrl)
{
	CComboBoxEx* pCombo =
		(CComboBoxEx*)(m_wndDlgBar.GetDlgItem(IDC_URL_COMBO));

	COMBOBOXEXITEM  test;
	test.mask = CBEIF_TEXT | CBEIF_IMAGE | CBEIF_SELECTEDIMAGE;
	test.iItem = 0;
	test.pszText = (LPSTR)strUrl;
	test.iImage = 0;
	test.iSelectedImage = 0;
	pCombo->InsertItem(&test);
	pCombo->SetCurSel(0);
}

//===========================================================
// URL바를 표시하거나 숨김
void CMainFrame::OnViewUrlbar() // URL바 표시 및 숨김
{
	BOOL bShow = (m_wndDlgBar.IsWindowVisible() != 0);
	ShowControlBar(&m_wndDlgBar, !bShow, FALSE);
	RecalcLayout();	
}

void CMainFrame::OnUpdateViewUrlbar(CCmdUI* pCmdUI) 
{
	pCmdUI->SetRadio(m_wndDlgBar.IsWindowVisible());
}

//===========================================================
// Link바를 표시하거나 숨김
void CMainFrame::OnViewLinkbar() 
{
	BOOL bShow = (m_wndLinkBar.IsWindowVisible() != 0);
	ShowControlBar(&m_wndLinkBar, !bShow, FALSE);
	RecalcLayout();	
}

void CMainFrame::OnUpdateViewLinkbar(CCmdUI* pCmdUI) 
{
	pCmdUI->SetRadio(m_wndLinkBar.IsWindowVisible());
}

//===========================================================
// URL바의 콤보 박스에서 항목을 선택할 때
void CMainFrame::OnSelchangeUrlCombo() 
{
	CComboBoxEx* pCombo =
		(CComboBoxEx*)(m_wndDlgBar.GetDlgItem(IDC_URL_COMBO));

	int nIndex = pCombo->GetCurSel(); // 현재 선택된 항목의 인덱스
	
	CString  str;
	pCombo->GetLBText(nIndex, str);
	pCombo->SetCurSel(nIndex);
	
	CMyWebView* pView = (CMyWebView*)GetActiveView();
	pView->m_Web.Navigate(str, NULL, NULL, NULL, NULL);
}

//===========================================================
// 트레이 아이콘 설정 하기 
void CMainFrame::OnTrayIcon() 
{
	ShowWindow(SW_HIDE);

	NOTIFYICONDATA  nid;
	nid.cbSize = sizeof(nid);
	nid.hWnd = m_hWnd; // 메인 윈도우 핸들
	nid.uID = IDI_TRAYICON;  // 아이콘 리소스 ID
	nid.uFlags = NIF_MESSAGE | NIF_ICON | NIF_TIP; // 플래그 설정
	nid.uCallbackMessage = WM_MY_TASKBAR; // 콜백메시지 설정
	nid.hIcon = AfxGetApp()->LoadIcon(IDI_TRAYICON); // 아이콘 로드
	
	char strTitle[256];
	GetWindowText(strTitle, sizeof(strTitle)); // 캡션바에 출력된 문자열 얻음
	lstrcpy(nid.szTip, strTitle); // 툴팁 설정
	
	// 작업 표시줄(TaskBar)의 상태 영역에 아이콘을 추가하거나
	// 삭제할 때 시스템에 메시지를 전달한다.
	Shell_NotifyIcon(NIM_ADD, &nid);
	// 작업 표시줄(TaskBar)의 상태 영역에 아이콘을 설정한다.
	SendMessage(WM_SETICON, (WPARAM)TRUE, (LPARAM)nid.hIcon);
	m_bTray = TRUE;
}

void CMainFrame::OnDestroy() 
{
	CFrameWnd::OnDestroy();
	if(m_bTray) // 현재 트레이 아이콘으로 설정되었는지 확인	
	{
		NOTIFYICONDATA  nid;
		nid.cbSize = sizeof(nid);
		nid.hWnd = m_hWnd; // 메인 윈도우 핸들
		nid.uID = IDI_TRAYICON;
		// 작업 표시줄(TaskBar)의 상태 영역에 아이콘을 삭제한다.
		Shell_NotifyIcon(NIM_DELETE, &nid); 
	}
}

// 사용자 정의 메시지 WM_MY_TASKBAR이 전달되면 수행되는 핸들러
LONG CMainFrame::TrayIconSetting(WPARAM wParam, LPARAM lParam)
{
	if(lParam == WM_LBUTTONDBLCLK)
	{
		AfxMessageBox("TrayIcon을 선택했습니다");
		ShowWindow(SW_SHOW);
	}
	return 0L;
}

