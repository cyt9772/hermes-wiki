// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "ToolBarEx.h"

#include "MainFrm.h"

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
	ON_COMMAND(ID_EDIT_COPY, OnEditCopy)
	ON_COMMAND(ID_EDIT_CUT, OnEditCut)
	ON_COMMAND(ID_EDIT_PASTE, OnEditPaste)
	ON_COMMAND(ID_FILE_PRINT, OnFilePrint)
	ON_COMMAND(ID_MINI_1, OnMini1)
	ON_COMMAND(ID_LINK_1, OnLink1)
	ON_COMMAND(ID_LINK_2, OnLink2)
	ON_COMMAND(ID_LINK_3, OnLink3)
	ON_COMMAND(ID_NEWS_1, OnNews1)
	ON_COMMAND(ID_NEWS_2, OnNews2)
	ON_COMMAND(ID_NEWS_3, OnNews3)
	ON_COMMAND(ID_LISTBAR_1, OnListbar1)
	ON_COMMAND(ID_LISTBAR_2, OnListbar2)
	ON_COMMAND(ID_LISTBAR_3, OnListbar3)
	ON_COMMAND(ID_LISTBAR_4, OnListbar4)
	//}}AFX_MSG_MAP
	ON_NOTIFY(TBN_DROPDOWN, AFX_IDW_TOOLBAR, OnDropDown)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMainFrame construction/destruction

CMainFrame::CMainFrame()
{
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
	if (!m_wndDlgBar.Create(this, IDR_MAINFRAME, 
		CBRS_ALIGN_TOP, AFX_IDW_DIALOGBAR))
	{
		TRACE0("Failed to create dialogbar\n");
		return -1;		// fail to create
	}

	if( !m_wndMiniBar.CreateEx(this, TBSTYLE_LIST| TBSTYLE_FLAT, 
		WS_CHILD | WS_VISIBLE| CBRS_TOOLTIPS | CBRS_FLYBY) ||
		!m_wndMiniBar.LoadToolBar(IDR_MINIBAR))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;      // fail to create
	}

	if (!m_wndReBar.Create(this) || 
		!m_wndReBar.AddBar(&m_wndToolBar, (COLORREF)-1, RGB(255,0,0), "메인 툴바") ||
		!m_wndReBar.AddBar(&m_wndDlgBar, (COLORREF)-1, RGB(0,0,255),  "다이얼로그바") ||
		!m_wndReBar.AddBar(&m_wndMiniBar, RGB(0,0,255), GetSysColor(COLOR_BTNFACE), "자주 찾는 사이트:"))
	{
		TRACE0("Failed to create rebar\n");
		return -1;      // fail to create
	}

	//==================================================
	// 드롭 다운 메뉴 버튼 추가
	m_wndMiniBar.GetToolBarCtrl().SetExtendedStyle(TBSTYLE_EX_DRAWDDARROWS);
	m_wndMiniBar.SetButtonInfo(0, ID_MINI_1, TBSTYLE_BUTTON | TBSTYLE_DROPDOWN, 0);
	m_wndMiniBar.SetButtonText(0, "한국 정보 기술 연구원");

	// TODO: Remove this if you don't want tool tips
	m_wndToolBar.SetBarStyle(m_wndToolBar.GetBarStyle() |
		CBRS_TOOLTIPS | CBRS_FLYBY);
	m_wndToolBar.SetWindowText("향상된 툴바"); 

	// 툴바 버튼의 이미지 전환
	CImageList m_imgList;
	m_imgList.Create(IDB_TOOLBAR, 21, 0, (COLORREF)-1);
	m_wndToolBar.GetToolBarCtrl().SetImageList(&m_imgList);
	m_imgList.Detach();

	m_imgList.Create(IDB_TOOLBAR_HOT, 21, 0, (COLORREF)-1);
	m_wndToolBar.GetToolBarCtrl().SetHotImageList(&m_imgList);
	m_imgList.Detach();

	// 툴바의 버튼과 비트맵 이미지 크기 설정 
	//m_wndToolBar.SetSizes(CSize(34, 40), CSize(24, 20));
	m_wndToolBar.GetToolBarCtrl().SetButtonSize(CSize(44, 40));
	m_wndToolBar.GetToolBarCtrl().SetBitmapSize(CSize(24, 22));

	// 드롭 다운 메뉴 버튼 설정
	m_wndToolBar.GetToolBarCtrl().SetExtendedStyle(TBSTYLE_EX_DRAWDDARROWS);
	m_wndToolBar.SetButtonInfo(0, ID_FILE_NEW, TBSTYLE_BUTTON | TBSTYLE_DROPDOWN, 0);
	m_wndToolBar.SetButtonInfo(8, ID_FILE_PRINT, TBSTYLE_BUTTON | TBSTYLE_DROPDOWN, 8);

	// 툴바 버튼에 텍스트 추가 
	m_wndToolBar.SetButtonText(0, "이전");
	m_wndToolBar.SetButtonText(1, "다음");
	m_wndToolBar.SetButtonText(2, "멈춤");
	m_wndToolBar.SetButtonText(4, "갱신");
	m_wndToolBar.SetButtonText(5, "홈");
	m_wndToolBar.SetButtonText(6, "검색");
	m_wndToolBar.SetButtonText(8, "북마크");
	m_wndToolBar.SetButtonText(10, "인쇄");
	SetBandHeight(); // 밴드 높이 설정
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

// 밴드 높이 설정
void CMainFrame::SetBandHeight()
{
	if(m_wndReBar.GetSafeHwnd())
	{
		REBARBANDINFO	rbi;
		CSize  size;
		rbi.cbSize	= sizeof(REBARBANDINFO);
		rbi.fMask	= RBBIM_CHILDSIZE;
		size = m_wndToolBar.GetToolBarCtrl().GetButtonSize();
		rbi.cyMinChild = size.cy;
		m_wndReBar.GetReBarCtrl().SetBandInfo(0, &rbi);
	}
}

// 드롭 다운 메뉴 버튼 
void CMainFrame::OnDropDown(NMHDR* pNMHDR, LRESULT* pResult)
{
	// this function handles the dropdown menus from the toolbar
	NMTOOLBAR* pNMToolBar = (NMTOOLBAR*)pNMHDR;
	CRect rect;

	m_wndToolBar.GetToolBarCtrl().GetRect(pNMToolBar->iItem, &rect);
	rect.top = rect.bottom;
	::ClientToScreen(pNMToolBar->hdr.hwndFrom, &rect.TopLeft());
	if(pNMToolBar->iItem == ID_FILE_NEW)
	{
		CMenu* pPopup;
		pPopup = GetMenu()->GetSubMenu(0); // 메인 메뉴의 첫 번째 팝업 메뉴
		pPopup->TrackPopupMenu(TPM_LEFTALIGN | TPM_LEFTBUTTON, rect.left, rect.top + 1, this);
	}
	else if(pNMToolBar->iItem == ID_FILE_PRINT)
	{
		CMenu menu;
		CMenu* pPopup;

		menu.LoadMenu(IDR_BOOKMARK); // [리소스뷰]에서 추가한 메뉴 로드
		pPopup = menu.GetSubMenu(0); // 추가된 메뉴의 첫 번째 팝업 메뉴
		pPopup->TrackPopupMenu(TPM_LEFTALIGN | TPM_LEFTBUTTON, rect.left, rect.top + 1, this);
	}

	// 리스트 형식의 툴바에 대한 처리
	m_wndMiniBar.GetToolBarCtrl().GetRect(pNMToolBar->iItem, &rect);
	rect.top = rect.bottom;
	::ClientToScreen(pNMToolBar->hdr.hwndFrom, &rect.TopLeft());
	if(pNMToolBar->iItem == ID_MINI_1)
	{
		CMenu menu;
		CMenu* pPopup;
		menu.LoadMenu(IDR_BOOKMARK); // [리소스뷰]에서 추가한 메뉴 로드
		pPopup = menu.GetSubMenu(1); // 추가된 메뉴의 두 번째 팝업 메뉴
		pPopup->TrackPopupMenu(TPM_LEFTALIGN | TPM_LEFTBUTTON, rect.left, rect.top + 1, this);
	}

	*pResult = TBDDRET_DEFAULT;
}


void CMainFrame::OnEditCopy() 
{
	
}

void CMainFrame::OnEditCut() 
{
	
}

void CMainFrame::OnEditPaste() 
{
	
}

void CMainFrame::OnFilePrint() 
{
	
}
void CMainFrame::OnMini1() 
{
	AfxMessageBox("http://www.kitri.re.kr");
}

void CMainFrame::OnLink1() 
{
	// TODO: Add your command handler code here
	
}

void CMainFrame::OnLink2() 
{
	// TODO: Add your command handler code here
	
}

void CMainFrame::OnLink3() 
{
	// TODO: Add your command handler code here
	
}

void CMainFrame::OnNews1() 
{
	// TODO: Add your command handler code here
	
}

void CMainFrame::OnNews2() 
{
	// TODO: Add your command handler code here
	
}

void CMainFrame::OnNews3() 
{
	// TODO: Add your command handler code here
	
}

void CMainFrame::OnListbar1() 
{
	// TODO: Add your command handler code here
	
}

void CMainFrame::OnListbar2() 
{
	// TODO: Add your command handler code here
	
}

void CMainFrame::OnListbar3() 
{
	// TODO: Add your command handler code here
	
}

void CMainFrame::OnListbar4() 
{
	// TODO: Add your command handler code here
	
}
