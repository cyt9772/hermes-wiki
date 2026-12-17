// MyWebView.cpp : implementation of the CMyWebView class
//

#include "stdafx.h"
#include "MyWeb.h"

#include "MyWebDoc.h"
#include "MyWebView.h"
#include "MainFrm.h" // 헤더 파일 삽입
#include "OpenUrlDlg.h"
#include "BookmarkDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMyWebView

IMPLEMENT_DYNCREATE(CMyWebView, CFormView)

BEGIN_MESSAGE_MAP(CMyWebView, CFormView)
	//{{AFX_MSG_MAP(CMyWebView)
	ON_WM_SIZE()
	ON_COMMAND(ID_BACK, OnBack)
	ON_COMMAND(ID_NEXT, OnNext)
	ON_COMMAND(ID_REFRESH, OnRefresh)
	ON_COMMAND(ID_PRINT, OnPrint)
	ON_COMMAND(ID_SEARCH, OnSearch)
	ON_COMMAND(ID_STOP, OnStop)
	ON_COMMAND(ID_HOMEPAGE, OnHomepage)
	ON_BN_CLICKED(IDC_YAHOO, OnYahoo)
	ON_BN_CLICKED(IDC_MFCLINK, OnMfclink)
	ON_COMMAND(ID_FILE_OPENURL, OnFileOpenurl)
	ON_COMMAND(ID_BOOKMARK, OnBookmark)
	ON_COMMAND(ID_BOOKMARK_VIEW, OnBookmarkView)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMyWebView construction/destruction

CMyWebView::CMyWebView()
	: CFormView(CMyWebView::IDD)
{
	//{{AFX_DATA_INIT(CMyWebView)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// TODO: add construction code here
}

CMyWebView::~CMyWebView()
{
}

void CMyWebView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMyWebView)
	DDX_Control(pDX, IDC_EXPLORER1, m_Web);
	//}}AFX_DATA_MAP
}

BOOL CMyWebView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CFormView::PreCreateWindow(cs);
}

void CMyWebView::OnInitialUpdate()
{
	CFormView::OnInitialUpdate();
	GetParentFrame()->RecalcLayout();
	ResizeParentToFit();
	m_Web.GoHome(); // 등록된 홈 페이지로 이동
}

/////////////////////////////////////////////////////////////////////////////
// CMyWebView diagnostics

#ifdef _DEBUG
void CMyWebView::AssertValid() const
{
	CFormView::AssertValid();
}

void CMyWebView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}

CMyWebDoc* CMyWebView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CMyWebDoc)));
	return (CMyWebDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMyWebView message handlers

void CMyWebView::OnSize(UINT nType, int cx, int cy) 
{
	CFormView::OnSize(nType, cx, cy);
	
	if(m_Web.GetSafeHwnd())
		m_Web.MoveWindow(0, 0, cx, cy);
}

BEGIN_EVENTSINK_MAP(CMyWebView, CFormView)
    //{{AFX_EVENTSINK_MAP(CMyWebView)
	ON_EVENT(CMyWebView, IDC_EXPLORER1, 113 /* TitleChange */, OnTitleChangeExplorer1, VTS_BSTR)
	ON_EVENT(CMyWebView, IDC_EXPLORER1, 102 /* StatusTextChange */, OnStatusTextChangeExplorer1, VTS_BSTR)
	ON_EVENT(CMyWebView, IDC_EXPLORER1, 108 /* ProgressChange */, OnProgressChangeExplorer1, VTS_I4 VTS_I4)
	ON_EVENT(CMyWebView, IDC_EXPLORER1, 106 /* DownloadBegin */, OnDownloadBeginExplorer1, VTS_NONE)
	ON_EVENT(CMyWebView, IDC_EXPLORER1, 104 /* DownloadComplete */, OnDownloadCompleteExplorer1, VTS_NONE)
	//}}AFX_EVENTSINK_MAP
END_EVENTSINK_MAP()

void CMyWebView::OnBack() // 이전 페이지
{
	try 
	{
		m_Web.GoBack();	
	}
	catch(COleDispatchException* pe) // 예외 처리
	{
		AfxMessageBox("이전으로 이동할 수 없음");
		pe->Delete();
	}
}

void CMyWebView::OnNext() // 다음 페이지
{	
	try 
	{
		m_Web.GoForward();	
	}
	catch(COleDispatchException* pe) // 예외 처리
	{
		AfxMessageBox("다음으로 이동할 수 없음");
		pe->Delete();
	}
}

void CMyWebView::OnRefresh() // 새로 고침
{
	m_Web.Refresh();	
}

void CMyWebView::OnSearch() // 검색 버튼
{
	m_Web.GoSearch();
}

void CMyWebView::OnStop() // 멈춤 버튼
{
	m_Web.Stop();	
}

void CMyWebView::OnHomepage() // 홈 페이지로 이동
{
	m_Web.GoHome();
}

void CMyWebView::OnPrint() // 인쇄 작업
{
	m_Web.ExecWB(OLECMDID_PRINT, 0, NULL, NULL);
}

//============================================================
// 현재 작업 상태 표시
void CMyWebView::OnTitleChangeExplorer1(LPCTSTR Text) 
{
	GetParentFrame()->SetWindowText(Text);
}

void CMyWebView::OnStatusTextChangeExplorer1(LPCTSTR Text) 
{
	CStatusBar* pStatus = 
		(CStatusBar*)GetParentFrame()->GetDescendantWindow(AFX_IDW_STATUS_BAR);
	pStatus->SetPaneText(0, Text);
}

void CMyWebView::OnProgressChangeExplorer1(long Progress, long ProgressMax) 
{
	CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();
	pFrame->m_Progress.SetRange(0, (int)ProgressMax);
	pFrame->m_Progress.SetPos(Progress);
}

//============================================================
// 링크 사이트
void CMyWebView::OnYahoo() 
{
	m_Web.Navigate("www.yahoo.co.kr", NULL, NULL, NULL, NULL);
}

void CMyWebView::OnMfclink() 
{
	m_Web.Navigate("www.visionx.com", NULL, NULL, NULL, NULL);
}

//===========================================================
// [파일/열기...]메뉴를 선택하여 웹 사이트 이동 
void CMyWebView::OnFileOpenurl() 
{
	COpenUrlDlg  dlg;
	if(dlg.DoModal() == IDOK)
	{
		m_Web.Navigate(dlg.m_Url, NULL, NULL, NULL, NULL);
	}
}

//===========================================================
// 북마크 추가하기 
void CMyWebView::OnBookmark() 
{
	static int count = 
		AfxGetApp()->GetProfileInt("북마크","Count",0); // 북마크 개수
	if(count == 0) // 프로그램 처음 실행시
	{
		count = 1;
	}

	CString strUrl, entry;
	strUrl = "[" + m_Web.GetLocationName() + "] "; // 웹 페이지 제목
	strUrl += m_Web.GetLocationURL();  // 인터넷 주소
	
	AfxGetApp()->WriteProfileInt("북마크","Count", count);
	
	entry.Format("URL %d", count);
	AfxGetApp()->WriteProfileString("북마크", entry, strUrl);
	count++;
}

//===========================================================
// 북마크 전체 보기
void CMyWebView::OnBookmarkView() 
{
	CBookmarkDlg  dlg;		
	dlg.DoModal();
}

void CMyWebView::OnDownloadBeginExplorer1() 
{
	CAnimateCtrl* pAnimate = 
		(CAnimateCtrl*)AfxGetMainWnd()->GetDescendantWindow(IDW_ANIMATE);
	pAnimate->Play(0, -1, -1); // 애니메이션 시작
}

void CMyWebView::OnDownloadCompleteExplorer1() 
{
	CAnimateCtrl* pAnimate = 
		(CAnimateCtrl*)AfxGetMainWnd()->GetDescendantWindow(IDW_ANIMATE);
	pAnimate->Stop();  // 애니메이션 중지
	pAnimate->Seek(0); // 애니메이션 처음으로 이동 
}
