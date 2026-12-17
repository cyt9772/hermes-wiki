// WebView.cpp : implementation file
//

#include "stdafx.h"
#include "WebEditor.h"
#include "WebView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWebView

IMPLEMENT_DYNCREATE(CWebView, CFormView)

CWebView::CWebView()
	: CFormView(CWebView::IDD)
{
	//{{AFX_DATA_INIT(CWebView)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
}

CWebView::~CWebView()
{
}

void CWebView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CWebView)
	DDX_Control(pDX, IDC_EXPLORER, m_web);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CWebView, CFormView)
	//{{AFX_MSG_MAP(CWebView)
	ON_WM_SIZE()
	ON_COMMAND(ID_BACK, OnBack)
	ON_COMMAND(ID_FORWARD, OnForward)
	ON_COMMAND(ID_STOP, OnStop)
	ON_COMMAND(ID_REFRASH, OnRefrash)
	ON_COMMAND(ID_HOME, OnHome)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWebView diagnostics

#ifdef _DEBUG
void CWebView::AssertValid() const
{
	CFormView::AssertValid();
}

void CWebView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWebView message handlers

void CWebView::OnInitialUpdate() 
{
	CFormView::OnInitialUpdate();

	CWebEditorApp* pApp=(CWebEditorApp*)AfxGetApp();
	m_web.Navigate(pApp->m_strPath,NULL,NULL,NULL,NULL);
	
/*	DWORD dwStyle=WS_VISIBLE|WS_CHILD;
	CRect rc;
	GetClientRect(rc);	//클라이언트의 크기를 얻는다.
	if(m_web.Create(NULL,dwStyle,rc,this,IDC_EXPLORER)==0)
	{
		AfxMessageBox("Unable to create web control");
		return;
	}
*/	
}

void CWebView::OnSize(UINT nType, int cx, int cy) 
{
	CFormView::OnSize(nType, cx, cy);

	if(m_web.m_hWnd)
	{
		CRect rc;	
		GetClientRect(rc);
		m_web.SetLeft(rc.left);
		m_web.SetHeight(rc.bottom-rc.top);
		m_web.SetWidth(rc.right-rc.left);
		m_web.UpdateWindow();
	}
	
}

BOOL CWebView::Create(LPCTSTR lpszClassName, LPCTSTR lpszWindowName, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID, CCreateContext* pContext) 
{
    	
	return CFormView::Create(lpszClassName, lpszWindowName, dwStyle, rect, pParentWnd, nID, pContext);
}

void CWebView::OnBack() 
{
	m_web.GoBack();	
}

void CWebView::OnForward() 
{
	m_web.GoForward();	
}

void CWebView::OnStop() 
{
	m_web.Stop();	
}

void CWebView::OnRefrash() 
{
	m_web.Refresh();	
}

void CWebView::OnHome() 
{
	m_web.GoHome();	
}


