// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "ComboToolBar.h"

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
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	ON_WM_CREATE()
	ON_CBN_SELCHANGE(IDC_COMBO, OnSelchangeCombo)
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

	AddCombo(&m_wndToolBar, &m_ctrlCombo, 4, 150, 200, 
		WS_CHILD | CBS_DROPDOWNLIST | CBS_AUTOHSCROLL | 
		WS_VSCROLL|CBS_HASSTRINGS, IDC_COMBO);
		
	m_ctrlCombo.AddString(_T("양쪽 맞춤"));
	m_ctrlCombo.AddString(_T("가운데 맞춤"));
	m_ctrlCombo.AddString(_T("왼쪽 맞춤"));
	m_ctrlCombo.AddString(_T("오른쪽 맞춤"));
	
	m_ctrlCombo.SetCurSel(0);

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


BOOL CMainFrame::AddCombo(CToolBar *pToolBar, CComboBox *pComboBox, int nIndex, int cx, int cy, DWORD dwStyle, UINT nID)
{
	// Combo Box 컨트롤을 추가하고자 하는 위치의 버튼 크기를 얻어냄
	CRect rect;
	pToolBar->GetItemRect(nIndex, rect);

	// Combo Box 컨트롤의 폭과 높이를 설정
	rect.right = rect.left + cx;
	rect.bottom = rect.top + cy;

	// Combo Box 컨트롤 생성
	if(!pComboBox->Create(dwStyle, rect, pToolBar, nID))
		return FALSE;
	pComboBox->ShowWindow(SW_SHOW);

	// Combo Box 컨트롤을 추가하고자 하는 위치의 버튼 크기 재설정
	pToolBar->SetButtonInfo(nIndex, nID, TBBS_SEPARATOR, cx);

	return TRUE;
}

void CMainFrame::OnSelchangeCombo()
{
	CString str;
	int nSel = m_ctrlCombo.GetCurSel();
	m_ctrlCombo.GetLBText(nSel, str);
	
	AfxMessageBox(str);
}

