// BrowserView.cpp : implementation of the CBrowserView class
//

#include "stdafx.h"
#include "Browser.h"

#include "BrowserDoc.h"
#include "BrowserView.h"

#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBrowserView

IMPLEMENT_DYNCREATE(CBrowserView, CHtmlView)

BEGIN_MESSAGE_MAP(CBrowserView, CHtmlView)
	//{{AFX_MSG_MAP(CBrowserView)
	ON_COMMAND(ID_FILE_OPEN, OnFileOpen)
	ON_COMMAND(ID_GET_BODY, OnGetBody)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CHtmlView::OnFilePrint)
	ON_COMMAND(ID_GO_BACK, OnGoBack)
	ON_COMMAND(ID_GO_FORWARD, OnGoForward)
	ON_COMMAND(ID_GO_SEARCH_THE_WEB, OnGoSearchTheWeb)
	ON_COMMAND(ID_GO_START_PAGE, OnGoStartPage)
	ON_COMMAND(ID_VIEW_STOP, OnViewStop)
	ON_COMMAND(ID_VIEW_REFRESH, OnViewRefresh)
	ON_COMMAND(ID_VIEW_FONTS_LARGEST, OnViewFontsLargest)
	ON_COMMAND(ID_VIEW_FONTS_LARGE, OnViewFontsLarge)
	ON_COMMAND(ID_VIEW_FONTS_MEDIUM, OnViewFontsMedium)
	ON_COMMAND(ID_VIEW_FONTS_SMALL, OnViewFontsSmall)
	ON_COMMAND(ID_VIEW_FONTS_SMALLEST, OnViewFontsSmallest)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBrowserView construction/destruction

CBrowserView::CBrowserView()
{
	// TODO: add construction code here

}

CBrowserView::~CBrowserView()
{
}

BOOL CBrowserView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CHtmlView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CBrowserView drawing

void CBrowserView::OnDraw(CDC* pDC)
{
	CBrowserDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

void CBrowserView::OnInitialUpdate()
{
	CHtmlView::OnInitialUpdate();

	GoHome();
}

/////////////////////////////////////////////////////////////////////////////
// CBrowserView printing


/////////////////////////////////////////////////////////////////////////////
// CBrowserView diagnostics

#ifdef _DEBUG
void CBrowserView::AssertValid() const
{
	CHtmlView::AssertValid();
}

void CBrowserView::Dump(CDumpContext& dc) const
{
	CHtmlView::Dump(dc);
}

CBrowserDoc* CBrowserView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CBrowserDoc)));
	return (CBrowserDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CBrowserView message handlers

void CBrowserView::OnBeforeNavigate2(LPCTSTR lpszURL, DWORD nFlags, LPCTSTR lpszTargetFrameName, CByteArray& baPostedData, LPCTSTR lpszHeaders, BOOL* pbCancel) 
{
	// 애니메이션 플레이
	((CMainFrame*)GetParentFrame())->StartAnimation();
	
	CHtmlView::OnBeforeNavigate2(lpszURL, nFlags,	lpszTargetFrameName, baPostedData, lpszHeaders, pbCancel);
}

void CBrowserView::OnDocumentComplete(LPCTSTR lpszURL) 
{
	// 데이터 전송이 끝났을 때
	((CMainFrame*)GetParentFrame())->SetAddress(lpszURL);
	
	CHtmlView::OnDocumentComplete(lpszURL);
}

void CBrowserView::OnFileOpen() 
{
	char filter[] = _T("HTML Files|*.htm;*.html|Text Files|*.txt|GIF Files|*.gif|JPEG Files|*.jpg;*.jpeg|AU Files|*.au|AIFF Files|*.aif;*.aiff|XBM Files|*.xbm|All Files|*.*||");	
	CFileDialog fileDlg(TRUE, NULL, NULL, OFN_HIDEREADONLY, filter);

	if(fileDlg.DoModal() == IDOK)
		Navigate2(fileDlg.GetPathName(), 0, NULL);
}

void CBrowserView::OnGoBack()
{
	// 뒤로
	GoBack();
}

void CBrowserView::OnGoForward()
{
	// 앞으로
	GoForward();
}

void CBrowserView::OnGoSearchTheWeb()
{
	// 검색
	GoSearch();
}

void CBrowserView::OnGoStartPage()
{
	// 홈
	GoHome();
}

void CBrowserView::OnViewStop()
{
	// 멈춤
	Stop();
}

void CBrowserView::OnViewRefresh()
{
	// 새로 고침
	Refresh();
}

void CBrowserView::OnViewFontsLargest()
{
	COleVariant vaZoomFactor(4l);

	ExecWB(OLECMDID_ZOOM, OLECMDEXECOPT_DONTPROMPTUSER,
	   &vaZoomFactor, NULL);
}

void CBrowserView::OnViewFontsLarge()
{
	COleVariant vaZoomFactor(3l);

	ExecWB(OLECMDID_ZOOM, OLECMDEXECOPT_DONTPROMPTUSER,
	   &vaZoomFactor, NULL);
}

void CBrowserView::OnViewFontsMedium()
{
	COleVariant vaZoomFactor(2l);

	ExecWB(OLECMDID_ZOOM, OLECMDEXECOPT_DONTPROMPTUSER,
	   &vaZoomFactor, NULL);
}

void CBrowserView::OnViewFontsSmall()
{
	COleVariant vaZoomFactor(1l);

	ExecWB(OLECMDID_ZOOM, OLECMDEXECOPT_DONTPROMPTUSER,
	   &vaZoomFactor, NULL);
}

void CBrowserView::OnViewFontsSmallest()
{
	COleVariant vaZoomFactor(0l);

	ExecWB(OLECMDID_ZOOM, OLECMDEXECOPT_DONTPROMPTUSER,
	   &vaZoomFactor, NULL);
}

#include <Mshtml.h>

void CBrowserView::OnGetBody() 
{
	LPDISPATCH pIDistpatch = NULL; 
	pIDistpatch = GetHtmlDocument(); 

	HRESULT hr;
	if(pIDistpatch)
	{
		IHTMLDocument2* pIHTMLDocument2; 
		hr = pIDistpatch->QueryInterface(IID_IHTMLDocument2, 
			(void**) &pIHTMLDocument2);
		if(SUCCEEDED(hr))
		{
            IHTMLElement *pIHTMLElement;
			hr = pIHTMLDocument2->get_body(&pIHTMLElement);
			if(SUCCEEDED(hr))
			{
				BSTR bstr;
				pIHTMLElement->get_outerHTML(&bstr);
				AfxMessageBox(CString (bstr));
			}
			pIHTMLDocument2->Release();
		}

		pIDistpatch->Release();
	}
}
